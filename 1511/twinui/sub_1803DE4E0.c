/*
 * XREFs of sub_1803DE4E0 @ 0x1803DE4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1803D83B4 @ 0x1803D83B4 (sub_1803D83B4.c)
 */

__int64 __fastcall sub_1803DE4E0(__int64 a1, _QWORD *a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1803D83B4((RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8), &SRWLock);
  if ( *(_QWORD *)(a1 + 24) )
  {
    sub_180007414((_QWORD *)(a1 + 24));
    *a2 = *(_QWORD *)(a1 + 24);
  }
  ReleaseSRWLockShared(SRWLock);
  return 0LL;
}
