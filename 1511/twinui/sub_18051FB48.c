/*
 * XREFs of sub_18051FB48 @ 0x18051FB48
 * Callers:
 *     sub_18051F9FC @ 0x18051F9FC (sub_18051F9FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E283C @ 0x1801E283C (sub_1801E283C.c)
 */

__int64 __fastcall sub_18051FB48(PCWSTR pszItem, _QWORD *a2)
{
  int v4; // ebx
  void *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  ITEMIDLIST *v9; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+60h] [rbp-A0h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
  if ( v4 >= 0 )
  {
    sub_1800F83FC(v13, 0LL);
    v5 = ppv;
    sub_18004DAB0(v13);
    v4 = (*(__int64 (__fastcall **)(void *, __int128 *, __int64, _QWORD))(*(_QWORD *)v5 + 80LL))(
           v5,
           &xmmword_18060DB80,
           1LL,
           0LL);
    if ( v4 >= 0 )
    {
      pidl = 0LL;
      v14 = xmmword_18060DB80;
      v15 = 10;
      v4 = sub_1801E283C(v13, &v14, (LPITEMIDLIST *)&pidl);
      if ( v4 >= 0 )
      {
        if ( SHGetPathFromIDListW(pidl, pszPath) )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( pszPath[v8] );
          v4 = sub_1800B2050(v7, v6, pszPath, v8, (__int64)&stru_1805F6738, a2);
        }
        else
        {
          v4 = -2147467259;
        }
      }
      v9 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      CoTaskMemFree(v9);
    }
    sub_1800F83B0(v13);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
