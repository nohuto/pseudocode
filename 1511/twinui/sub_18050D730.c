/*
 * XREFs of sub_18050D730 @ 0x18050D730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050D7B4 @ 0x18050D7B4 (sub_18050D7B4.c)
 */

__int64 __fastcall sub_18050D730(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  unsigned int v6; // eax
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
  {
    v3 = -2147019873;
    v4 = 536;
    v5 = -2147019873;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v5);
    return v3;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(v1);
  v7 = sub_18050D7B4(a1 - 40, v6);
  v3 = v7;
  if ( v7 < 0 )
  {
    v5 = v7;
    v4 = 537;
    goto LABEL_5;
  }
  return v3;
}
