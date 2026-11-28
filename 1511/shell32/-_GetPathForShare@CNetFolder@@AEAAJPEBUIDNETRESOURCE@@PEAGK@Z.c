/*
 * XREFs of ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1800C67D8
 * Callers:
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801646F0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18021C324 (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18032F240 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18021C188 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180330A28 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetPathForShare(const WCHAR **this, const struct IDNETRESOURCE *a2, char *a3)
{
  int v6; // esi
  unsigned int v7; // r8d
  LPWSTR lpAccessName; // r14
  WCHAR *v9; // rdi
  const WCHAR *v10; // r8
  unsigned int v11; // r9d
  char v12; // al
  int v14; // eax
  _NETRESOURCEW NetResource; // [rsp+40h] [rbp-29h] BYREF
  DWORD BufferSize; // [rsp+70h] [rbp+7h] BYREF
  LPWSTR lpResult; // [rsp+78h] [rbp+Fh] BYREF

  *(_WORD *)a3 = 0;
  v6 = CTLocalAllocPolicy::Alloc(this, 0x40u, 0x618uLL, (void **)&lpResult);
  if ( v6 < 0 )
    return (unsigned int)v6;
  lpAccessName = lpResult;
  v9 = lpResult + 260;
  CNetFolder::_CopyResName(a2, lpResult + 260, v7);
  v10 = this[22];
  if ( !v10 )
  {
    if ( !PathIsUNCW(v9) )
      goto LABEL_5;
    v14 = StringCchCopyW(a3, 260LL, (char *)v9);
LABEL_16:
    v6 = v14;
    goto LABEL_5;
  }
  PathCchCombine(lpAccessName + 520, 0x104uLL, v10, v9);
  if ( PathIsUNCW(lpAccessName + 520) )
  {
    v14 = StringCchCopyW(a3, 260LL, (char *)lpAccessName + 1040);
    goto LABEL_16;
  }
  lpAccessName[520] = 0;
LABEL_5:
  if ( !*(_WORD *)a3 )
  {
    AcquireSRWLockShared(&g_srwJunctionNameLock);
    if ( !lstrcmpiW(g_szLastAttemptedJunctionName, v9) )
      v6 = StringCchCopyW(a3, 260LL, (char *)g_szLastResolvedJunctionName);
    ReleaseSRWLockShared(&g_srwJunctionNameLock);
    if ( !*(_WORD *)a3 )
    {
      NetResource.dwScope = 0;
      memset_0(&NetResource.dwType, 0, 0x2CuLL);
      NetResource.lpRemoteName = v9;
      NetResource.lpProvider = (LPWSTR)CNetFolder::_GetProvider((CNetFolder *)this, a2, lpAccessName + 520, v11);
      NetResource.dwType = *((unsigned __int8 *)a2 + 3);
      NetResource.dwUsage = *((_BYTE *)a2 + 4) & 0xF;
      v12 = *((_BYTE *)a2 + 2);
      BufferSize = 260;
      NetResource.dwDisplayType = v12 & 0xF;
      if ( WNetUseConnectionW(0LL, &NetResource, 0LL, 0LL, 4u, lpAccessName, &BufferSize, (LPDWORD)&lpResult)
        || !*lpAccessName )
      {
        StringCchCopyW(a3, 260LL, (char *)v9);
        v6 = -2147467259;
      }
      else
      {
        v6 = StringCchCopyW(a3, 260LL, (char *)lpAccessName);
        AcquireSRWLockExclusive(&g_srwJunctionNameLock);
        StringCchCopyW((char *)g_szLastAttemptedJunctionName, 260LL, (char *)v9);
        StringCchCopyW((char *)g_szLastResolvedJunctionName, 260LL, (char *)lpAccessName);
        ReleaseSRWLockExclusive(&g_srwJunctionNameLock);
      }
    }
  }
  LocalFree(lpAccessName);
  return (unsigned int)v6;
}
