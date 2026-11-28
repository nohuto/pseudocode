/*
 * XREFs of sub_1800C715C @ 0x1800C715C
 * Callers:
 *     sub_18003BFA0 @ 0x18003BFA0 (sub_18003BFA0.c)
 *     sub_18003C2F0 @ 0x18003C2F0 (sub_18003C2F0.c)
 *     sub_18003C640 @ 0x18003C640 (sub_18003C640.c)
 *     sub_18003C970 @ 0x18003C970 (sub_18003C970.c)
 *     sub_18003D3C0 @ 0x18003D3C0 (sub_18003D3C0.c)
 *     sub_18003DB50 @ 0x18003DB50 (sub_18003DB50.c)
 *     sub_1800C7400 @ 0x1800C7400 (sub_1800C7400.c)
 *     sub_1800C7770 @ 0x1800C7770 (sub_1800C7770.c)
 *     sub_1800C7B10 @ 0x1800C7B10 (sub_1800C7B10.c)
 *     sub_1800C7DF0 @ 0x1800C7DF0 (sub_1800C7DF0.c)
 *     sub_1800E3B78 @ 0x1800E3B78 (sub_1800E3B78.c)
 *     sub_180147850 @ 0x180147850 (sub_180147850.c)
 *     sub_180296EF0 @ 0x180296EF0 (sub_180296EF0.c)
 *     sub_180297160 @ 0x180297160 (sub_180297160.c)
 *     sub_1802A2D00 @ 0x1802A2D00 (sub_1802A2D00.c)
 *     sub_1802A2F70 @ 0x1802A2F70 (sub_1802A2F70.c)
 *     sub_1802A31E0 @ 0x1802A31E0 (sub_1802A31E0.c)
 *     sub_1803F01E0 @ 0x1803F01E0 (sub_1803F01E0.c)
 *     sub_1803FC750 @ 0x1803FC750 (sub_1803FC750.c)
 *     sub_1804E91B0 @ 0x1804E91B0 (sub_1804E91B0.c)
 *     sub_1804F6940 @ 0x1804F6940 (sub_1804F6940.c)
 *     sub_1805052D0 @ 0x1805052D0 (sub_1805052D0.c)
 *     sub_18058ECC0 @ 0x18058ECC0 (sub_18058ECC0.c)
 *     sub_18058EF30 @ 0x18058EF30 (sub_18058EF30.c)
 *     sub_18058F1A0 @ 0x18058F1A0 (sub_18058F1A0.c)
 * Callees:
 *     sub_1800C6FD8 @ 0x1800C6FD8 (sub_1800C6FD8.c)
 */

void __fastcall sub_1800C715C(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6FD8(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
