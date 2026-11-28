/*
 * XREFs of sub_1803FA878 @ 0x1803FA878
 * Callers:
 *     sub_1803FB148 @ 0x1803FB148 (sub_1803FB148.c)
 * Callees:
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FA630 @ 0x1803FA630 (sub_1803FA630.c)
 *     sub_180534DDC @ 0x180534DDC (sub_180534DDC.c)
 */

__int64 __fastcall sub_1803FA878(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // rax
  char v8; // dl
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v14[32]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v13 = 0LL;
  sub_180030648(&v13);
  v7 = (__int64 *)sub_180534DDC(v14, a4);
  v9 = sub_1803FA630(v7, v8, &v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 458;
LABEL_5:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v9);
    goto LABEL_6;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         3LL,
         v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 459;
    goto LABEL_5;
  }
LABEL_6:
  sub_180030648(&v13);
  return v10;
}
