/*
 * XREFs of sub_18010D1B8 @ 0x18010D1B8
 * Callers:
 *     sub_180010020 @ 0x180010020 (sub_180010020.c)
 *     sub_1800100F0 @ 0x1800100F0 (sub_1800100F0.c)
 *     sub_18003A8D0 @ 0x18003A8D0 (sub_18003A8D0.c)
 *     sub_18003AA70 @ 0x18003AA70 (sub_18003AA70.c)
 *     sub_18005B388 @ 0x18005B388 (sub_18005B388.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18021E420 @ 0x18021E420 (sub_18021E420.c)
 *     sub_18021EF00 @ 0x18021EF00 (sub_18021EF00.c)
 * Callees:
 *     <none>
 */

PSRWLOCK *__fastcall sub_18010D1B8(__int64 a1, PSRWLOCK *a2)
{
  PSRWLOCK *p_SRWLock; // rcx
  char v4; // di
  PSRWLOCK v5; // rax
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rbx
  PSRWLOCK v9; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v9) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v7 = *(RTL_SRWLOCK **)(a1 + 312);
    v4 = 1;
    if ( v7 )
      ++v7;
    v8 = v7 + 31;
    AcquireSRWLockExclusive(v8);
    p_SRWLock = &SRWLock;
    SRWLock = v8;
  }
  else
  {
    v9 = 0LL;
    p_SRWLock = &v9;
    v4 = 2;
  }
  v5 = *p_SRWLock;
  *p_SRWLock = 0LL;
  *a2 = v5;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
  }
  if ( (v4 & 1) != 0 && SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return a2;
}
