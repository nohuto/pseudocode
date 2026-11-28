/*
 * XREFs of sub_1802EA1CC @ 0x1802EA1CC
 * Callers:
 *     sub_1802ECD10 @ 0x1802ECD10 (sub_1802ECD10.c)
 *     sub_1802F2F5C @ 0x1802F2F5C (sub_1802F2F5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EBF14 @ 0x1802EBF14 (sub_1802EBF14.c)
 *     sub_1802EC118 @ 0x1802EC118 (sub_1802EC118.c)
 */

__int64 __fastcall sub_1802EA1CC(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rdi
  int v7; // ebp
  __int64 v8; // rdi
  bool v9; // zf
  __int64 v10; // rdi
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 109) )
  {
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 112LL))(*(_QWORD *)(a1 + 48));
  }
  v7 = 0;
  if ( !(unsigned __int8)sub_1802EC118(a1, a2) && (*(_BYTE *)(a1 + 84) || *(_DWORD *)(a1 + 88)) )
  {
    v7 = sub_1802EBF14(a1, a2, a3);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 136LL))(*(_QWORD *)(a1 + 40));
  }
  if ( *(_BYTE *)(a1 + 109) )
  {
    v8 = *(_QWORD *)(a1 + 48);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 120LL))(*(_QWORD *)(a1 + 48));
  }
  v9 = *(_BYTE *)(a1 + 110) == 0;
  *(_BYTE *)(a1 + 109) = 0;
  if ( !v9 )
  {
    v10 = *(_QWORD *)(a1 + 48);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 88LL))(*(_QWORD *)(a1 + 48));
  }
  result = (unsigned int)v7;
  *(_BYTE *)(a1 + 110) = 0;
  return result;
}
