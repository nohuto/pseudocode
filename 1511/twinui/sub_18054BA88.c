/*
 * XREFs of sub_18054BA88 @ 0x18054BA88
 * Callers:
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 */

bool __fastcall sub_18054BA88(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v2; // di
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  ULONG v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  sub_1800F83FC(&v7, 0LL);
  if ( (int)sub_1800F8448((__int64)&v7, a1, 8u, (__int64)&xmmword_1806A6368, 1u) >= 0 )
  {
    v5 = 2;
    v4 = xmmword_1806A6368;
    if ( (int)sub_1800F8744(&v7, &v4, 7u, &v6) >= 0 )
      v2 = (v6 & 4) == 0;
  }
  sub_1800F83B0(&v7);
  return v2;
}
