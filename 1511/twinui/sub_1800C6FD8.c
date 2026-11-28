/*
 * XREFs of sub_1800C6FD8 @ 0x1800C6FD8
 * Callers:
 *     sub_1800C6D30 @ 0x1800C6D30 (sub_1800C6D30.c)
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_1800C715C @ 0x1800C715C (sub_1800C715C.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 * Callees:
 *     sub_18003DA40 @ 0x18003DA40 (sub_18003DA40.c)
 */

_QWORD *__fastcall sub_1800C6FD8(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rcx
  char v4; // bl
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  PSRWLOCK v9; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v9) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v7 = *(_QWORD *)(a1 + 312);
    v4 = 1;
    if ( v7 )
      v8 = v7 + 8;
    else
      v8 = 0LL;
    v3 = (__int64 *)sub_18003DA40(v8, (__int64)&SRWLock);
  }
  else
  {
    v9 = 0LL;
    v3 = (__int64 *)&v9;
    v4 = 2;
  }
  v5 = *v3;
  *v3 = 0LL;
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
