/*
 * XREFs of sub_18026A4A0 @ 0x18026A4A0
 * Callers:
 *     sub_18015F5A0 @ 0x18015F5A0 (sub_18015F5A0.c)
 *     sub_18015F5B0 @ 0x18015F5B0 (sub_18015F5B0.c)
 *     sub_18015F5C0 @ 0x18015F5C0 (sub_18015F5C0.c)
 *     sub_18015F5D0 @ 0x18015F5D0 (sub_18015F5D0.c)
 *     sub_18015F5E0 @ 0x18015F5E0 (sub_18015F5E0.c)
 *     sub_1802669D8 @ 0x1802669D8 (sub_1802669D8.c)
 *     sub_18026A600 @ 0x18026A600 (sub_18026A600.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026A4A0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 17);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 17, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 88))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
