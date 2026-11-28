/*
 * XREFs of ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016A77C
 * Callers:
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016AA1C (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019F7C0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18016A564 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x18017EB30 (-_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CNetFolder::_GetPathForShare(CNetFolder *this, const struct IDNETRESOURCE *a2, char *a3)
{
  _WORD *v6; // rax
  char *lpAccessName; // rbp
  WCHAR *v8; // rdi
  unsigned int v9; // ebx
  const WCHAR *v10; // r8
  char *v11; // r14
  __int64 v12; // rdx
  char *v13; // rcx
  signed __int64 v14; // r14
  __int16 v15; // ax
  DWORD v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  char *v20; // rdx
  __int64 v21; // rcx
  _NETRESOURCEW NetResource; // [rsp+40h] [rbp-78h] BYREF
  DWORD BufferSize; // [rsp+70h] [rbp-48h] BYREF
  DWORD Result; // [rsp+74h] [rbp-44h] BYREF

  *(_WORD *)a3 = 0;
  v6 = LocalAlloc(0x40u, 0x618uLL);
  lpAccessName = (char *)v6;
  if ( v6 )
  {
    v8 = v6 + 260;
    v6[260] = 0;
    v9 = 0;
    if ( CNetFolder::_ValidateIDNetResource(a2) )
    {
      if ( (*((_BYTE *)a2 + 4) & 0x10) != 0 )
      {
        v18 = -1LL;
        v19 = -1LL;
        do
          ++v19;
        while ( *((_BYTE *)a2 + v19 + 5) );
        v20 = (char *)a2 + v19 + 6;
        if ( *((char *)a2 + 4) < 0 )
        {
          v21 = -1LL;
          do
            ++v21;
          while ( v20[v21] );
          v20 += v21 + 1;
        }
        if ( (*((_BYTE *)a2 + 4) & 0x40) != 0 )
        {
          do
            ++v18;
          while ( v20[v18] );
          v20 += v18 + 1;
        }
        ualstrcpynW(v8, v20);
      }
      else
      {
        SHAnsiToUnicode((PCSTR)a2 + 5, v8, 260);
      }
    }
    v10 = (const WCHAR *)*((_QWORD *)this + 22);
    if ( v10 )
    {
      v11 = lpAccessName + 1040;
      PathCchCombine((PWSTR)lpAccessName + 520, 0x104uLL, v10, v8);
      if ( PathIsUNCW((LPCWSTR)lpAccessName + 520) )
      {
        v12 = 260LL;
        v13 = a3;
        v14 = v11 - a3;
        do
        {
          if ( v12 == -2147483386 )
            break;
          v15 = *(_WORD *)&v13[v14];
          if ( !v15 )
            break;
          *(_WORD *)v13 = v15;
          v13 += 2;
          --v12;
        }
        while ( v12 );
        if ( !v12 )
        {
          v13 -= 2;
          v9 = -2147024774;
        }
        *(_WORD *)v13 = 0;
      }
      else
      {
        *(_WORD *)v11 = 0;
      }
    }
    else if ( PathIsUNCW(v8) )
    {
      v9 = StringCchCopyW(a3, 260LL, (char *)v8);
    }
    if ( !*(_WORD *)a3 )
    {
      AcquireSRWLockShared(&g_srwJunctionNameLock);
      if ( !lstrcmpiW(g_szLastAttemptedJunctionName, v8) )
        v9 = StringCchCopyW(a3, 260LL, (char *)g_szLastResolvedJunctionName);
      ReleaseSRWLockShared(&g_srwJunctionNameLock);
      if ( !*(_WORD *)a3 )
      {
        memset_0(&NetResource, 0, sizeof(NetResource));
        NetResource.lpRemoteName = v8;
        NetResource.lpProvider = (LPWSTR)CNetFolder::_GetProvider(this, a2, lpAccessName + 1040);
        NetResource.dwType = *((unsigned __int8 *)a2 + 3);
        v17 = *((_BYTE *)a2 + 4) & 0xF;
        BufferSize = 260;
        NetResource.dwUsage = v17;
        NetResource.dwDisplayType = *((_BYTE *)a2 + 2) & 0xF;
        if ( WNetUseConnectionW(0LL, &NetResource, 0LL, 0LL, 4u, (LPWSTR)lpAccessName, &BufferSize, &Result)
          || !*(_WORD *)lpAccessName )
        {
          StringCchCopyW(a3, 260LL, (char *)v8);
          v9 = -2147467259;
        }
        else
        {
          v9 = StringCchCopyW(a3, 260LL, lpAccessName);
          AcquireSRWLockExclusive(&g_srwJunctionNameLock);
          StringCchCopyW((char *)g_szLastAttemptedJunctionName, 260LL, (char *)v8);
          StringCchCopyW((char *)g_szLastResolvedJunctionName, 260LL, lpAccessName);
          ReleaseSRWLockExclusive(&g_srwJunctionNameLock);
        }
      }
    }
    LocalFree(lpAccessName);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
