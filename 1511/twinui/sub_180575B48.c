/*
 * XREFs of sub_180575B48 @ 0x180575B48
 * Callers:
 *     sub_18047BBC0 @ 0x18047BBC0 (sub_18047BBC0.c)
 *     sub_180575CC4 @ 0x180575CC4 (sub_180575CC4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_18005976C @ 0x18005976C (sub_18005976C.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 */

__int64 __fastcall sub_180575B48(__int64 a1, IShellItem *a2, _QWORD *a3)
{
  int v5; // ebx
  void *v6; // rax
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+38h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  int v11; // [rsp+50h] [rbp-10h]
  LONG v12; // [rsp+88h] [rbp+28h] BYREF
  void *ppv; // [rsp+90h] [rbp+30h] BYREF
  IShellItem *psiParent; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  psiParent = a2;
  sub_180007414(&psiParent);
  if ( psiParent
    || (sub_180008184((__int64 *)&psiParent),
        v5 = SHGetKnownFolderItem(&kfid, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, (void **)&psiParent),
        v5 >= 0) )
  {
    unknown_libname_1(&pszName);
    v5 = sub_18005976C(a1, &pszName);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v5 = SHCreateItemFromRelativeName(psiParent, pszName, 0LL, &stru_1805F5EB8, &ppv);
      if ( v5 >= 0 )
      {
        sub_1800F83FC(&v8, 0LL);
        if ( (int)sub_1800F8448(
                    (__int64)&v8,
                    (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
                    0,
                    (__int64)&xmmword_1805F5D90,
                    1u) >= 0 )
        {
          v11 = 7;
          v10 = xmmword_1805F5D90;
          if ( (int)sub_18004DAE4(&v8, &v10, &v12) >= 0 )
          {
            if ( v12 == 8 )
            {
              v5 = -2147467259;
            }
            else if ( v12 == 3 )
            {
              v5 = -2147023728;
            }
          }
        }
        sub_1800F83B0(&v8);
        if ( v5 >= 0 )
        {
          v6 = ppv;
          ppv = 0LL;
          *a3 = v6;
        }
      }
      sub_180008184((__int64 *)&ppv);
    }
    sub_1800E4E50((void **)&pszName);
  }
  sub_180008184((__int64 *)&psiParent);
  return (unsigned int)v5;
}
