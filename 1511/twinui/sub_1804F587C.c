/*
 * XREFs of sub_1804F587C @ 0x1804F587C
 * Callers:
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

bool __fastcall sub_1804F587C(RTL_SRWLOCK *a1, const RECT *a2)
{
  tagRECT *v4; // rbx
  bool v5; // bl
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 36, &SRWLock);
  v4 = (tagRECT *)&a1[33];
  v5 = !EqualRect(a2, v4) && CopyRect(v4, a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v5;
}
