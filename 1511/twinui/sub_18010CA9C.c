/*
 * XREFs of sub_18010CA9C @ 0x18010CA9C
 * Callers:
 *     sub_18000FC28 @ 0x18000FC28 (sub_18000FC28.c)
 *     sub_18000FCD0 @ 0x18000FCD0 (sub_18000FCD0.c)
 *     sub_18000FE70 @ 0x18000FE70 (sub_18000FE70.c)
 *     sub_18010CB10 @ 0x18010CB10 (sub_18010CB10.c)
 *     sub_18010CB5C @ 0x18010CB5C (sub_18010CB5C.c)
 *     sub_18010CB9C @ 0x18010CB9C (sub_18010CB9C.c)
 *     sub_18028D6E0 @ 0x18028D6E0 (sub_18028D6E0.c)
 * Callees:
 *     sub_18003DA40 @ 0x18003DA40 (sub_18003DA40.c)
 */

_QWORD *__fastcall sub_18010CA9C(__int64 a1, _QWORD *a2)
{
  __int64 *p_SRWLock; // rcx
  char v4; // bl
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v10; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v7 = *(_QWORD *)(a1 + 312);
    v4 = 1;
    if ( v7 )
      v8 = v7 + 8;
    else
      v8 = 0LL;
    p_SRWLock = (__int64 *)sub_18003DA40(v8, (__int64)&v10);
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = (__int64 *)&SRWLock;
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
