/*
 * XREFs of sub_180467F74 @ 0x180467F74
 * Callers:
 *     sub_180467EB4 @ 0x180467EB4 (sub_180467EB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     sub_180450254 @ 0x180450254 (sub_180450254.c)
 *     sub_18046806C @ 0x18046806C (sub_18046806C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180467F74(__int64 a1, _QWORD *a2)
{
  int Instance; // ebx
  const IID *v5; // rcx
  IUnknown *pUnk; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  sub_1800C9CA4(&SRWLock, (RTL_SRWLOCK *)(a1 + 56));
  if ( *(_BYTE *)(a1 + 64) )
  {
    Instance = -2147023673;
  }
  else
  {
    pUnk = 0LL;
    sub_180008184((__int64 *)&pUnk);
    v5 = (const IID *)&qword_1806A6BB0;
    if ( !*(_DWORD *)(a1 + 68) )
      v5 = &stru_1806A6FD8;
    Instance = CoCreateInstance(v5, 0LL, 5u, &stru_180623158, (LPVOID *)&pUnk);
    if ( Instance >= 0 )
    {
      sub_18012CC14((__int64 *)(a1 + 48));
      Instance = sub_180450254(pUnk, (__int64 *)(a1 + 48));
    }
    sub_180008184((__int64 *)&pUnk);
  }
  ReleaseSRWLockExclusive(SRWLock);
  if ( Instance >= 0 )
    return (unsigned int)sub_18046806C(a1, a2);
  return (unsigned int)Instance;
}
