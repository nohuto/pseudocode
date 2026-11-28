/*
 * XREFs of sub_1803F8130 @ 0x1803F8130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F8130(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 552);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  v5 = sub_18004C518((__int64)&v9, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v9;
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    v6 = 0;
    *a2 = v7;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 71, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp", v5);
  }
  sub_1800C57DC((__int64)&v9);
  return v6;
}
