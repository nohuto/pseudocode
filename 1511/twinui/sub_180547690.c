/*
 * XREFs of sub_180547690 @ 0x180547690
 * Callers:
 *     sub_180542BF0 @ 0x180542BF0 (sub_180542BF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 */

__int64 __fastcall sub_180547690(PCWSTR pszItem, LONG *a2)
{
  int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-10h]
  void *ppv; // [rsp+70h] [rbp+20h] BYREF
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF

  sub_1800F83FC(&v9, 0LL);
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_1800F8448(
           (__int64)&v9,
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
           0,
           (__int64)&xmmword_18063B040,
           1u);
    if ( v4 >= 0 )
    {
      v7 = 4;
      v6 = xmmword_18063B040;
      v4 = sub_18004DAE4(&v9, &v6, a2);
    }
  }
  sub_180008184((__int64 *)&ppv);
  sub_1800F83B0(&v9);
  return (unsigned int)v4;
}
