/*
 * XREFs of sub_180037840 @ 0x180037840
 * Callers:
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 * Callees:
 *     sub_180049E1C @ 0x180049E1C (sub_180049E1C.c)
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_180037840(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  sub_1800902D8(&v4);
  LODWORD(a1) = sub_180049E1C(a1 + 8, &v4, *(_QWORD *)(a1 + 16));
  sub_1800905C0(&v4);
  return (unsigned int)a1;
}
