/*
 * XREFs of ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180331118
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18032F240 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009796C (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18021C188 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803307CC (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180330A28 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetNetResource(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        struct _NETRESOURCEW *a3)
{
  unsigned __int16 **v6; // rbx
  unsigned __int64 v7; // rcx
  int v8; // r14d
  DWORD v9; // eax
  unsigned __int16 *v10; // rdi
  __int64 v11; // rax
  unsigned __int16 *v12; // r15
  int v13; // eax
  unsigned __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v18; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v19[260]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v20[260]; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int16 v21[264]; // [rsp+470h] [rbp+370h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  memset_0(a3, 0, 0x850uLL);
  CNetFolder::_CopyResName(a2, v19);
  CNetFolder::_CopyComment(a2, v20);
  CNetFolder::_GetProvider(this, a2, (char *)v21);
  v6 = (unsigned __int16 **)&v17;
  a3->dwType = *((unsigned __int8 *)a2 + 3);
  v7 = 1040LL;
  v8 = 0;
  v9 = *((_BYTE *)a2 + 2) & 0xF;
  v15 = 1040LL;
  a3->dwDisplayType = v9;
  LOBYTE(v9) = *((_BYTE *)a2 + 4);
  v10 = v19;
  a3->dwUsage = v9 & 0xF;
  v16 = (unsigned __int16 *)&a3[1];
  v11 = 0LL;
  do
  {
    if ( *v10 )
    {
      v12 = v16;
      v13 = StringCchCopyExW(v16, v7, &v19[260 * v11], &v16, &v15, 0);
      if ( v13 < 0 )
      {
        if ( v13 == -2147024774 )
          SetLastError(0x7Au);
        v7 = v15;
      }
      else
      {
        v7 = v15;
        *v6 = v12;
        if ( v7 )
        {
          ++v16;
          v15 = --v7;
        }
      }
    }
    ++v8;
    v10 += 260;
    v11 = v8;
    ++v6;
  }
  while ( (unsigned __int64)v8 < 3 );
  *(_OWORD *)&a3->lpRemoteName = v17;
  a3->lpProvider = v18;
  return 0LL;
}
