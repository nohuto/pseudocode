/*
 * XREFs of sub_1802CD980 @ 0x1802CD980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CD980(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24));
  v2 = v1;
  if ( v1 < 0 )
    sub_180145174((int)retaddr, 171, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v1);
  return v2;
}
