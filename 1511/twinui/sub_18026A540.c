/*
 * XREFs of sub_18026A540 @ 0x18026A540
 * Callers:
 *     sub_18015F5F0 @ 0x18015F5F0 (sub_18015F5F0.c)
 *     sub_18015F600 @ 0x18015F600 (sub_18015F600.c)
 *     sub_18015F610 @ 0x18015F610 (sub_18015F610.c)
 *     sub_18015F620 @ 0x18015F620 (sub_18015F620.c)
 *     sub_180266148 @ 0x180266148 (sub_180266148.c)
 *     sub_180266728 @ 0x180266728 (sub_180266728.c)
 *     sub_180266880 @ 0x180266880 (sub_180266880.c)
 *     sub_180266AC0 @ 0x180266AC0 (sub_180266AC0.c)
 *     sub_180266C18 @ 0x180266C18 (sub_180266C18.c)
 *     sub_180266D70 @ 0x180266D70 (sub_180266D70.c)
 *     sub_180266EC8 @ 0x180266EC8 (sub_180266EC8.c)
 *     sub_18026A5E0 @ 0x18026A5E0 (sub_18026A5E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026A540(volatile signed __int64 *a1)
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
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 88))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
