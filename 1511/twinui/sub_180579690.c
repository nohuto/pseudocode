/*
 * XREFs of sub_180579690 @ 0x180579690
 * Callers:
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 * Callees:
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_18057767C @ 0x18057767C (sub_18057767C.c)
 */

__int64 __fastcall sub_180579690(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), LARGE_INTEGER *a2)
{
  int v4; // ebx
  GUID fmtid; // [rsp+30h] [rbp-40h] BYREF
  int v7; // [rsp+40h] [rbp-30h]
  _QWORD v8[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+88h] [rbp+18h] BYREF

  a2->QuadPart = 0LL;
  v4 = sub_18057767C((__int64)a1, 0LL, 0LL, a2);
  if ( v4 < 0 )
  {
    sub_1800F83FC(&v9, 0LL);
    v4 = sub_1800F8448((__int64)&v9, a1, 8u, (__int64)&unk_1806D8BA0, 1u);
    if ( v4 >= 0 )
    {
      memset(v8, 0, 24);
      fmtid = rpkey.fmtid;
      v7 = 10;
      v4 = sub_18004DB8C(&v9, (__int128 *)&fmtid, a2);
      sub_1800C57DC((__int64)v8);
    }
    sub_1800F83B0(&v9);
  }
  return (unsigned int)v4;
}
