/*
 * XREFs of sub_1802848C0 @ 0x1802848C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802848C0(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v6 = a1 - 16;
  v7 = 0LL;
  if ( v6 )
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v9 = v7;
  v10 = sub_1801142CC(v7, a2);
  switch ( a3 )
  {
    case 2:
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 72LL))(*(_QWORD *)(a1 + 208), a2);
      break;
    case 7:
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 48LL))(*(_QWORD *)(a1 + 208), a2);
      break;
    case 9:
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 56LL))(*(_QWORD *)(a1 + 208), a2);
      break;
    case 19:
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 64LL))(*(_QWORD *)(a1 + 208), a2);
      break;
  }
  sub_1801132E8((__int64)&v9);
  return 0LL;
}
