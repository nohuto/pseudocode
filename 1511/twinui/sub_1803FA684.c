/*
 * XREFs of sub_1803FA684 @ 0x1803FA684
 * Callers:
 *     sub_1803FB148 @ 0x1803FB148 (sub_1803FB148.c)
 * Callees:
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FA630 @ 0x1803FA630 (sub_1803FA630.c)
 *     sub_1803FAC48 @ 0x1803FAC48 (sub_1803FAC48.c)
 *     sub_180534DDC @ 0x180534DDC (sub_180534DDC.c)
 */

__int64 __fastcall sub_1803FA684(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v9; // rax
  char v10; // dl
  int v11; // eax
  int v12; // edx
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 )
  {
    v15 = 0LL;
    sub_180030648(&v15);
    v9 = (__int64 *)sub_180534DDC(v13, a3);
    v11 = sub_1803FA630(v9, v10, &v15);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 40LL))(
              *(_QWORD *)(a1 + 48),
              a2,
              v15);
      v7 = v11;
      if ( v11 >= 0 )
      {
LABEL_10:
        sub_180030648(&v15);
        return v7;
      }
      v12 = 450;
    }
    else
    {
      v12 = 449;
    }
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v11);
    goto LABEL_10;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 40LL))(
         *(_QWORD *)(a1 + 48),
         0LL,
         0LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    sub_1803FAC48(a3);
    return 0LL;
  }
  sub_1800E45D0((int)retaddr, 439, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v6);
  return v7;
}
