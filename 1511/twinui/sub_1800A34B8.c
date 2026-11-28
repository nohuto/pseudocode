/*
 * XREFs of sub_1800A34B8 @ 0x1800A34B8
 * Callers:
 *     sub_18000F630 @ 0x18000F630 (sub_18000F630.c)
 *     sub_18000F700 @ 0x18000F700 (sub_18000F700.c)
 *     sub_18003AEA0 @ 0x18003AEA0 (sub_18003AEA0.c)
 *     sub_18003AF80 @ 0x18003AF80 (sub_18003AF80.c)
 *     sub_18004F620 @ 0x18004F620 (sub_18004F620.c)
 *     sub_18004F704 @ 0x18004F704 (sub_18004F704.c)
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A2F80 @ 0x1800A2F80 (sub_1800A2F80.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 *     sub_18010CE40 @ 0x18010CE40 (sub_18010CE40.c)
 *     sub_18010CF24 @ 0x18010CF24 (sub_18010CF24.c)
 *     sub_18010DE00 @ 0x18010DE00 (sub_18010DE00.c)
 *     sub_18010DED0 @ 0x18010DED0 (sub_18010DED0.c)
 *     sub_18010E364 @ 0x18010E364 (sub_18010E364.c)
 *     sub_18010E42C @ 0x18010E42C (sub_18010E42C.c)
 *     sub_18029EE54 @ 0x18029EE54 (sub_18029EE54.c)
 *     sub_180522BA0 @ 0x180522BA0 (sub_180522BA0.c)
 * Callees:
 *     <none>
 */

PSRWLOCK *__fastcall sub_1800A34B8(__int64 a1, PSRWLOCK *a2)
{
  PSRWLOCK *p_SRWLock; // rcx
  char v4; // di
  PSRWLOCK v5; // rax
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rbx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v10; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v7 = *(RTL_SRWLOCK **)(a1 + 312);
    v4 = 1;
    if ( v7 )
      ++v7;
    v8 = v7 + 31;
    AcquireSRWLockExclusive(v8);
    p_SRWLock = &v10;
    v10 = v8;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v4 = 2;
  }
  v5 = *p_SRWLock;
  *p_SRWLock = 0LL;
  *a2 = v5;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v4 & 1) != 0 && v10 )
    ReleaseSRWLockExclusive(v10);
  return a2;
}
