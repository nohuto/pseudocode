/*
 * XREFs of ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180344D40
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180342C70 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800D7840 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1801966D0 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344430 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344688 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetNetResource(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        struct _NETRESOURCEW *a3)
{
  STRSAFE_LPWSTR *v6; // r14
  size_t v7; // rdx
  unsigned int v8; // ebx
  DWORD v9; // eax
  unsigned __int16 *v10; // rdi
  STRSAFE_LPWSTR v11; // r15
  int v12; // eax
  unsigned __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v17; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v18[260]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v19[260]; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int16 v20[264]; // [rsp+470h] [rbp+370h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  memset_0(a3, 0, 0x850uLL);
  CNetFolder::_CopyResName(a2, v18);
  CNetFolder::_CopyComment(a2, v19);
  CNetFolder::_GetProvider(this, a2, (char *)v20);
  v6 = (STRSAFE_LPWSTR *)&v16;
  a3->dwType = *((unsigned __int8 *)a2 + 3);
  v7 = 1040LL;
  v8 = 0;
  v9 = *((_BYTE *)a2 + 2) & 0xF;
  v14 = 1040LL;
  a3->dwDisplayType = v9;
  LOBYTE(v9) = *((_BYTE *)a2 + 4);
  v10 = v18;
  a3->dwUsage = v9 & 0xF;
  pszDest = (STRSAFE_LPWSTR)&a3[1];
  do
  {
    if ( *v10 )
    {
      v11 = pszDest;
      v12 = StringCchCopyExW(pszDest, v7, &v18[260 * v8], &pszDest, &v14, 0);
      if ( v12 < 0 )
      {
        if ( v12 == -2147024774 )
          SetLastError(0x7Au);
        v7 = v14;
      }
      else
      {
        v7 = v14;
        *v6 = v11;
        if ( v7 )
        {
          ++pszDest;
          v14 = --v7;
        }
      }
    }
    ++v8;
    v10 += 260;
    ++v6;
  }
  while ( v8 < 3 );
  *(_OWORD *)&a3->lpRemoteName = v16;
  a3->lpProvider = v17;
  return 0LL;
}
