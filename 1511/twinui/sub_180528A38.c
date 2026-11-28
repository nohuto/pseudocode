/*
 * XREFs of sub_180528A38 @ 0x180528A38
 * Callers:
 *     sub_180526C50 @ 0x180526C50 (sub_180526C50.c)
 *     sub_180526D00 @ 0x180526D00 (sub_180526D00.c)
 * Callees:
 *     sub_1800BE05C @ 0x1800BE05C (sub_1800BE05C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180528AF0 @ 0x180528AF0 (sub_180528AF0.c)
 */

__int64 __fastcall sub_180528A38(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 40LL))(
         *(_QWORD *)(a1 + 64),
         a2,
         a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 140;
LABEL_7:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v5);
    return v6;
  }
  v5 = sub_1800BE05C(a1, a2, *(_QWORD *)(a1 + 104));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 141;
    goto LABEL_7;
  }
  v5 = sub_180528AF0(a1, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 142;
    goto LABEL_7;
  }
  return v6;
}
