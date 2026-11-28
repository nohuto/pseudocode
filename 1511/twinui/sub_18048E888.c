/*
 * XREFs of sub_18048E888 @ 0x18048E888
 * Callers:
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 * Callees:
 *     sub_1800C92C4 @ 0x1800C92C4 (sub_1800C92C4.c)
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 */

char __fastcall sub_18048E888(__int64 a1, __int64 a2)
{
  bool v3; // si
  char v4; // bl
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_1800C92C4((RTL_SRWLOCK *)a1, a2);
  sub_1801E2750(&SRWLock, (RTL_SRWLOCK *)(a1 + 32));
  if ( !*(_BYTE *)(a1 + 40) || (v4 = 1, *(_QWORD *)(a1 + 8) != 1LL) || !v3 )
    v4 = 0;
  ReleaseSRWLockShared(SRWLock);
  return v4;
}
