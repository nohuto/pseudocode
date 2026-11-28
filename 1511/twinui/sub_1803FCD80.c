/*
 * XREFs of sub_1803FCD80 @ 0x1803FCD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

char __fastcall sub_1803FCD80(_QWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  char v5; // di
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  LODWORD(v7) = 0;
  v5 = 0;
  if ( a1[99] > 1uLL || (v5 = 1, *sub_180065ACC(a1, &v7, a2)) )
    v4 = 1;
  if ( (v5 & 1) != 0 )
    sub_1800905C0(&v7, (__int64)a2, a3, a4);
  return v4;
}
