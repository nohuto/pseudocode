/*
 * XREFs of sub_1804AD064 @ 0x1804AD064
 * Callers:
 *     sub_1804AD0B8 @ 0x1804AD0B8 (sub_1804AD0B8.c)
 *     sub_1804B0E24 @ 0x1804B0E24 (sub_1804B0E24.c)
 *     sub_1805CCFC4 @ 0x1805CCFC4 (sub_1805CCFC4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804AD064(__int64 a1)
{
  *(_QWORD *)a1 = &off_180696C00;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = off_180612C68;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 1;
  *(_DWORD *)(a1 + 36) = GetCurrentThreadId();
  InitializeSRWLock((PSRWLOCK)(a1 + 40));
  return a1;
}
