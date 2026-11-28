/*
 * XREFs of sub_18009BD4C @ 0x18009BD4C
 * Callers:
 *     sub_18013CD1C @ 0x18013CD1C (sub_18013CD1C.c)
 * Callees:
 *     sub_180127930 @ 0x180127930 (sub_180127930.c)
 *     sub_18014B82C @ 0x18014B82C (sub_18014B82C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18009BD4C(__int64 a1)
{
  sub_180127930();
  *(_QWORD *)a1 = off_180606868;
  *(_QWORD *)(a1 + 8) = off_180607000;
  *(_QWORD *)(a1 + 40) = off_180604550;
  *(_QWORD *)(a1 + 48) = off_180607E20;
  *(_QWORD *)(a1 + 88) = off_180607E00;
  *(_QWORD *)(a1 + 96) = off_180606450;
  *(_BYTE *)(a1 + 120) = 0;
  InitializeSRWLock((PSRWLOCK)(a1 + 128));
  sub_18014B82C(a1 + 136, 8LL, 16LL, unknown_libname_1, sub_1801E0800);
  return a1;
}
