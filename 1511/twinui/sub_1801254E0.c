/*
 * XREFs of sub_1801254E0 @ 0x1801254E0
 * Callers:
 *     sub_180125E9C @ 0x180125E9C (sub_180125E9C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801254E0(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180657F20;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_180610D68;
  *v2 = off_180610CE8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_180610D30;
  *v2 = off_180610CE8;
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 40));
  return a1;
}
