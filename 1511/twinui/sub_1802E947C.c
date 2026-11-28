/*
 * XREFs of sub_1802E947C @ 0x1802E947C
 * Callers:
 *     sub_1802ECDEC @ 0x1802ECDEC (sub_1802ECDEC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802E947C(__int64 a1, __int64 a2)
{
  __int64 v2; // r14

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806713E8;
  *(_QWORD *)(a1 + 8) = off_1806714E0;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_180671650;
  *(_QWORD *)(a1 + 8) = off_180671530;
  *(_QWORD *)(a1 + 24) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 32) = 0;
  return a1;
}
