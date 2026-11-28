/*
 * XREFs of sub_18009B680 @ 0x18009B680
 * Callers:
 *     sub_1800BEE78 @ 0x1800BEE78 (sub_1800BEE78.c)
 *     sub_1801018AC @ 0x1801018AC (sub_1801018AC.c)
 *     sub_180105EA8 @ 0x180105EA8 (sub_180105EA8.c)
 *     sub_18011BDC0 @ 0x18011BDC0 (sub_18011BDC0.c)
 *     sub_18011C048 @ 0x18011C048 (sub_18011C048.c)
 *     sub_180128B58 @ 0x180128B58 (sub_180128B58.c)
 *     sub_1801312EC @ 0x1801312EC (sub_1801312EC.c)
 *     sub_18013E58C @ 0x18013E58C (sub_18013E58C.c)
 *     sub_18013EAEC @ 0x18013EAEC (sub_18013EAEC.c)
 *     sub_18015C710 @ 0x18015C710 (sub_18015C710.c)
 *     sub_18015C7E0 @ 0x18015C7E0 (sub_18015C7E0.c)
 *     sub_18015C7F0 @ 0x18015C7F0 (sub_18015C7F0.c)
 *     sub_1801604A0 @ 0x1801604A0 (sub_1801604A0.c)
 *     sub_180167BE0 @ 0x180167BE0 (sub_180167BE0.c)
 *     sub_180167C80 @ 0x180167C80 (sub_180167C80.c)
 *     sub_180167C90 @ 0x180167C90 (sub_180167C90.c)
 *     sub_1801E42A4 @ 0x1801E42A4 (sub_1801E42A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009B680(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 124));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 64LL))(a1 + 32, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
