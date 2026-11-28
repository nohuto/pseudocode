/*
 * XREFs of sub_1800390F0 @ 0x1800390F0
 * Callers:
 *     sub_180038AC8 @ 0x180038AC8 (sub_180038AC8.c)
 *     sub_18003900C @ 0x18003900C (sub_18003900C.c)
 *     sub_18015C550 @ 0x18015C550 (sub_18015C550.c)
 * Callees:
 *     sub_180039740 @ 0x180039740 (sub_180039740.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800390F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL);
      if ( (char *)v3 == (char *)sub_180039740 )
        sub_180039740(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
