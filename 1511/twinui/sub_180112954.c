/*
 * XREFs of sub_180112954 @ 0x180112954
 * Callers:
 *     sub_18005788C @ 0x18005788C (sub_18005788C.c)
 *     sub_180057E30 @ 0x180057E30 (sub_180057E30.c)
 *     sub_1800D524C @ 0x1800D524C (sub_1800D524C.c)
 *     sub_180105DE4 @ 0x180105DE4 (sub_180105DE4.c)
 *     sub_1801EC44C @ 0x1801EC44C (sub_1801EC44C.c)
 *     sub_1801F97BC @ 0x1801F97BC (sub_1801F97BC.c)
 *     sub_1802094DC @ 0x1802094DC (sub_1802094DC.c)
 *     sub_1802095A0 @ 0x1802095A0 (sub_1802095A0.c)
 *     sub_180226068 @ 0x180226068 (sub_180226068.c)
 *     sub_18059095C @ 0x18059095C (sub_18059095C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180112954(__int64 a1)
{
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = &off_18060BAF8;
  *(_QWORD *)(a1 + 24) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 8));
  return a1;
}
