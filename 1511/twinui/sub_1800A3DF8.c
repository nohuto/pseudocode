/*
 * XREFs of sub_1800A3DF8 @ 0x1800A3DF8
 * Callers:
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18000BB04 @ 0x18000BB04 (sub_18000BB04.c)
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 *     sub_18000F318 @ 0x18000F318 (sub_18000F318.c)
 *     sub_180019BD4 @ 0x180019BD4 (sub_180019BD4.c)
 *     sub_18004F35C @ 0x18004F35C (sub_18004F35C.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B5E4 @ 0x18005B5E4 (sub_18005B5E4.c)
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A29F4 @ 0x1800A29F4 (sub_1800A29F4.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 *     sub_1800AE6D0 @ 0x1800AE6D0 (sub_1800AE6D0.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180119DF0 @ 0x180119DF0 (sub_180119DF0.c)
 *     sub_18011A43C @ 0x18011A43C (sub_18011A43C.c)
 *     sub_18011A6D0 @ 0x18011A6D0 (sub_18011A6D0.c)
 *     sub_18011A848 @ 0x18011A848 (sub_18011A848.c)
 *     sub_18013AA20 @ 0x18013AA20 (sub_18013AA20.c)
 *     sub_180172BB0 @ 0x180172BB0 (sub_180172BB0.c)
 *     sub_18017348D @ 0x18017348D (sub_18017348D.c)
 *     unknown_libname_93 @ 0x1801747F8 (unknown_libname_93.c)
 *     unknown_libname_107 @ 0x1801750A4 (unknown_libname_107.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800A3DF8(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *(volatile signed __int32 **)(a1 + 144);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
      free(*(void **)(a1 + 144));
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_QWORD *)(a1 + 152) = 0LL;
  }
}
