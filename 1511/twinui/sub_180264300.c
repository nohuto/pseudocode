/*
 * XREFs of sub_180264300 @ 0x180264300
 * Callers:
 *     sub_18015EBE0 @ 0x18015EBE0 (sub_18015EBE0.c)
 *     sub_18015EBF0 @ 0x18015EBF0 (sub_18015EBF0.c)
 *     sub_18015EC00 @ 0x18015EC00 (sub_18015EC00.c)
 *     sub_18015FA20 @ 0x18015FA20 (sub_18015FA20.c)
 *     sub_18015FA30 @ 0x18015FA30 (sub_18015FA30.c)
 *     sub_18015FA40 @ 0x18015FA40 (sub_18015FA40.c)
 *     sub_18015FA50 @ 0x18015FA50 (sub_18015FA50.c)
 *     sub_18015FA60 @ 0x18015FA60 (sub_18015FA60.c)
 *     sub_1802642F0 @ 0x1802642F0 (sub_1802642F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180264300(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 12);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 12, v1 - 1, v1);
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
