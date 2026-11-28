/*
 * XREFs of sub_18009D060 @ 0x18009D060
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 *     sub_1801043D0 @ 0x1801043D0 (sub_1801043D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18009D060(__int64 a1, tagRECT *a2)
{
  AcquireSRWLockShared((PSRWLOCK)(a1 + 80));
  CopyRect(a2, (const RECT *)(a1 + 56));
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 80));
}
