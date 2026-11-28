/*
 * XREFs of sub_180551B18 @ 0x180551B18
 * Callers:
 *     sub_180551854 @ 0x180551854 (sub_180551854.c)
 * Callees:
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 */

__int64 __fastcall sub_180551B18(__int64 a1)
{
  unsigned __int32 v2; // edi
  int v3; // eax
  LONG v4; // ecx
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  LONG v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v8 = 0;
  sub_1800F83FC(&v9, 0LL);
  if ( (int)sub_1800F8448(
              (__int64)&v9,
              *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 8),
              0,
              (__int64)&xmmword_1805F5D90,
              1u) >= 0 )
  {
    v7 = 7;
    v6 = xmmword_1805F5D90;
    v3 = sub_18004DAE4(&v9, &v6, &v8);
    v4 = v8;
    if ( v3 < 0 )
      v4 = 0;
    v2 = v4;
  }
  sub_1800F83B0(&v9);
  return v2;
}
