/*
 * XREFs of sub_18050F090 @ 0x18050F090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051147C @ 0x18051147C (sub_18051147C.c)
 */

__int64 __fastcall sub_18050F090(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+34h] [rbp+Ch]

  if ( *(_BYTE *)(a1 + 266) )
    return 0LL;
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 56LL))(*(_QWORD *)(a1 + 48), *(_QWORD *)a3, 0LL);
  v10 = *a3;
  v11 = a3[1];
  v6 = sub_18051147C(a1 - 24, &v10, 0LL);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800E45D0((int)retaddr, 361, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v6);
  return v7;
}
