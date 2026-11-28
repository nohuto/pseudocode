/*
 * XREFs of sub_1801FEAD0 @ 0x1801FEAD0
 * Callers:
 *     sub_18015C2B0 @ 0x18015C2B0 (sub_18015C2B0.c)
 *     sub_18015C2C0 @ 0x18015C2C0 (sub_18015C2C0.c)
 *     sub_18015C2D0 @ 0x18015C2D0 (sub_18015C2D0.c)
 *     sub_18015C2E0 @ 0x18015C2E0 (sub_18015C2E0.c)
 *     sub_18015C2F0 @ 0x18015C2F0 (sub_18015C2F0.c)
 *     sub_1801FEBB0 @ 0x1801FEBB0 (sub_1801FEBB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FEAD0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 16);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 16, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 64))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
