/*
 * XREFs of sub_1800D6D80 @ 0x1800D6D80
 * Callers:
 *     sub_1800D6E60 @ 0x1800D6E60 (sub_1800D6E60.c)
 *     sub_18013D09C @ 0x18013D09C (sub_18013D09C.c)
 *     sub_18013D35C @ 0x18013D35C (sub_18013D35C.c)
 *     sub_18013D8DC @ 0x18013D8DC (sub_18013D8DC.c)
 *     sub_18013E12C @ 0x18013E12C (sub_18013E12C.c)
 *     sub_18015AA70 @ 0x18015AA70 (sub_18015AA70.c)
 *     sub_1801625C0 @ 0x1801625C0 (sub_1801625C0.c)
 *     sub_1801625D0 @ 0x1801625D0 (sub_1801625D0.c)
 *     sub_18016E490 @ 0x18016E490 (sub_18016E490.c)
 *     sub_18016E4A0 @ 0x18016E4A0 (sub_18016E4A0.c)
 *     sub_18016F7A0 @ 0x18016F7A0 (sub_18016F7A0.c)
 *     sub_1802B9C10 @ 0x1802B9C10 (sub_1802B9C10.c)
 *     sub_1802B9CA0 @ 0x1802B9CA0 (sub_1802B9CA0.c)
 *     sub_1802BA090 @ 0x1802BA090 (sub_1802BA090.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D6D80(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 100));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
