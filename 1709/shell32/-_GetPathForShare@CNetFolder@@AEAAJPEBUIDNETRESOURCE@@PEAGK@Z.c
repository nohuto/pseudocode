/*
 * XREFs of ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18034320C
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180340510 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180340DF0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180343148 (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803422BC (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180343468 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetPathForShare(const WCHAR **this, const struct IDNETRESOURCE *a2, char *a3)
{
  int v6; // esi
  LPWSTR lpAccessName; // r14
  WCHAR *v8; // rdi
  const WCHAR *v9; // r8
  int v10; // eax
  unsigned int v11; // r9d
  char v12; // al
  _NETRESOURCEW NetResource; // [rsp+40h] [rbp-29h] BYREF
  DWORD BufferSize; // [rsp+70h] [rbp+7h] BYREF
  LPWSTR lpResult; // [rsp+78h] [rbp+Fh] BYREF

  *(_WORD *)a3 = 0;
  v6 = CTLocalAllocPolicy::Alloc(this, 64, 0x618uLL, (void **)&lpResult);
  if ( v6 < 0 )
    return (unsigned int)v6;
  lpAccessName = lpResult;
  v8 = lpResult + 260;
  CNetFolder::_CopyResName(a2, lpResult + 260);
  v9 = this[22];
  if ( v9 )
  {
    PathCchCombine(lpAccessName + 520, 0x104uLL, v9, v8);
    if ( PathIsUNCW(lpAccessName + 520) )
    {
      v10 = StringCchCopyW(a3, 260LL, (char *)lpAccessName + 1040);
LABEL_8:
      v6 = v10;
      goto LABEL_9;
    }
    lpAccessName[520] = 0;
  }
  else if ( PathIsUNCW(v8) )
  {
    v10 = StringCchCopyW(a3, 260LL, (char *)v8);
    goto LABEL_8;
  }
LABEL_9:
  if ( !*(_WORD *)a3 )
  {
    AcquireSRWLockShared(&g_srwJunctionNameLock);
    if ( !lstrcmpiW(g_szLastAttemptedJunctionName, v8) )
      v6 = StringCchCopyW(a3, 260LL, (char *)g_szLastResolvedJunctionName);
    ReleaseSRWLockShared(&g_srwJunctionNameLock);
    if ( !*(_WORD *)a3 )
    {
      memset_0(&NetResource, 0, sizeof(NetResource));
      NetResource.lpRemoteName = v8;
      NetResource.lpProvider = (LPWSTR)CNetFolder::_GetProvider((CNetFolder *)this, a2, lpAccessName + 520, v11);
      NetResource.dwType = *((unsigned __int8 *)a2 + 3);
      NetResource.dwUsage = *((_BYTE *)a2 + 4) & 0xF;
      v12 = *((_BYTE *)a2 + 2);
      BufferSize = 260;
      NetResource.dwDisplayType = v12 & 0xF;
      if ( WNetUseConnectionW(0LL, &NetResource, 0LL, 0LL, 4u, lpAccessName, &BufferSize, (LPDWORD)&lpResult)
        || !*lpAccessName )
      {
        StringCchCopyW(a3, 260LL, (char *)v8);
        v6 = -2147467259;
      }
      else
      {
        v6 = StringCchCopyW(a3, 260LL, (char *)lpAccessName);
        AcquireSRWLockExclusive(&g_srwJunctionNameLock);
        StringCchCopyW((char *)g_szLastAttemptedJunctionName, 260LL, (char *)v8);
        StringCchCopyW((char *)g_szLastResolvedJunctionName, 260LL, (char *)lpAccessName);
        ReleaseSRWLockExclusive(&g_srwJunctionNameLock);
      }
    }
  }
  LocalFree(lpAccessName);
  return (unsigned int)v6;
}
