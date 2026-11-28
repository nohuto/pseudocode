/*
 * XREFs of sub_1804BF0B8 @ 0x1804BF0B8
 * Callers:
 *     sub_1804BA550 @ 0x1804BA550 (sub_1804BA550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 */

__int64 __fastcall sub_1804BF0B8(PCWSTR pszName)
{
  int v2; // ebx
  __int64 v4[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+50h] [rbp-10h]
  LONG v7; // [rsp+88h] [rbp+28h] BYREF
  void *ppv; // [rsp+90h] [rbp+30h] BYREF
  IShellItem *psiParent; // [rsp+98h] [rbp+38h] BYREF

  psiParent = 0LL;
  sub_180008184((__int64 *)&psiParent);
  v2 = SHGetKnownFolderItem(&kfid, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, (void **)&psiParent);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v2 = SHCreateItemFromRelativeName(psiParent, pszName, 0LL, &stru_1805F5EB8, &ppv);
    if ( v2 >= 0 )
    {
      sub_1800F83FC(v4, 0LL);
      v2 = sub_1800F8448(
             (__int64)v4,
             (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
             1u,
             (__int64)&xmmword_1805F5D90,
             1u);
      if ( v2 >= 0 )
      {
        v6 = 7;
        v5 = xmmword_1805F5D90;
        v2 = sub_18004DAE4(v4, &v5, &v7);
        if ( v2 >= 0 && (v7 == 8 || v7 == 3) )
          v2 = -2147467259;
      }
      sub_1800F83B0(v4);
    }
    sub_180008184((__int64 *)&ppv);
  }
  sub_180008184((__int64 *)&psiParent);
  return (unsigned int)v2;
}
