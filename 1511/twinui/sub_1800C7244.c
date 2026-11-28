/*
 * XREFs of sub_1800C7244 @ 0x1800C7244
 * Callers:
 *     sub_18003C220 @ 0x18003C220 (sub_18003C220.c)
 *     sub_18003C570 @ 0x18003C570 (sub_18003C570.c)
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_18003CE2C @ 0x18003CE2C (sub_18003CE2C.c)
 *     sub_18003D6F0 @ 0x18003D6F0 (sub_18003D6F0.c)
 *     sub_18003DD6C @ 0x18003DD6C (sub_18003DD6C.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800C7878 @ 0x1800C7878 (sub_1800C7878.c)
 *     sub_1800C7C18 @ 0x1800C7C18 (sub_1800C7C18.c)
 *     sub_1800C7EF8 @ 0x1800C7EF8 (sub_1800C7EF8.c)
 *     sub_180147958 @ 0x180147958 (sub_180147958.c)
 *     sub_1802957AC @ 0x1802957AC (sub_1802957AC.c)
 *     sub_18029587C @ 0x18029587C (sub_18029587C.c)
 *     sub_1802A14D8 @ 0x1802A14D8 (sub_1802A14D8.c)
 *     sub_1802A151C @ 0x1802A151C (sub_1802A151C.c)
 *     sub_1802A156C @ 0x1802A156C (sub_1802A156C.c)
 *     sub_1803F0544 @ 0x1803F0544 (sub_1803F0544.c)
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 *     sub_18058D6C8 @ 0x18058D6C8 (sub_18058D6C8.c)
 *     sub_18058D788 @ 0x18058D788 (sub_18058D788.c)
 *     sub_18058D848 @ 0x18058D848 (sub_18058D848.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800C7244(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rcx
  __int64 result; // rax

  v3 = a1 + 56;
  *(_QWORD *)a1 = &off_1805F1730;
  *(_QWORD *)(a1 + 40) = a1 + 104;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v5 = (_QWORD *)(a1 + 144);
  *(_QWORD *)(v3 + 40) = a2;
  *(_DWORD *)v3 = 0;
  *(_BYTE *)(v3 + 4) = 0;
  *(_QWORD *)(v3 + 56) = a3;
  *(_BYTE *)(v3 + 72) = 0;
  *(_DWORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_QWORD *)(v3 + 80) = 1LL;
  v5[18] = 0LL;
  v5[19] = 0LL;
  memset(v5, 0, 0x90uLL);
  *(_QWORD *)(v3 + 248) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 312) = 0LL;
  return result;
}
