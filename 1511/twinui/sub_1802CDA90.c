/*
 * XREFs of sub_1802CDA90 @ 0x1802CDA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CDA90(__int64 a1, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(*(_QWORD *)(a1 + 24), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_180145174((int)retaddr, 166, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v2);
  return v3;
}
