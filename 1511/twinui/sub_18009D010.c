/*
 * XREFs of sub_18009D010 @ 0x18009D010
 * Callers:
 *     sub_1801042C0 @ 0x1801042C0 (sub_1801042C0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18009D010(__int64 a1, tagRECT *a2)
{
  AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
  CopyRect(a2, (const RECT *)(a1 + 40));
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 80));
}
