/*
 * XREFs of sub_18057BCA8 @ 0x18057BCA8
 * Callers:
 *     sub_18057BDE0 @ 0x18057BDE0 (sub_18057BDE0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057BE60 @ 0x18057BE60 (sub_18057BE60.c)
 *     sub_18057BEF0 @ 0x18057BEF0 (sub_18057BEF0.c)
 *     sub_18057BF60 @ 0x18057BF60 (sub_18057BF60.c)
 */

__int64 __fastcall sub_18057BCA8(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  unsigned int v3; // esi
  RTL_SRWLOCK *v7; // rbp
  _BYTE v9[176]; // [rsp+20h] [rbp-E8h] BYREF

  v3 = 0;
  if ( *(_QWORD *)a1 )
  {
    v7 = (RTL_SRWLOCK *)(a1 + 3080);
    AcquireSRWLockShared((PSRWLOCK)(a1 + 3080));
    if ( (unsigned int)sub_18057BEF0(a1) )
      v3 = sub_18057BF60(a1, a2, a3);
    ReleaseSRWLockShared(v7);
    if ( !v3 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))a1)(a2, 0LL, v9);
      AcquireSRWLockExclusive(v7);
      if ( (unsigned int)sub_18057BEF0(a1) )
      {
        v3 = sub_18057BF60(a1, a2, a3);
      }
      else
      {
        *(_DWORD *)(a1 + 3092) = 0;
        *(_DWORD *)(a1 + 3096) = 0;
        *(_DWORD *)(a1 + 3100) = 0;
        *(_DWORD *)(a1 + 3088) = GetTickCount();
      }
      if ( !v3 )
      {
        sub_18057BE60(a1, a2, v9);
        v3 = sub_18057BF60(a1, a2, a3);
      }
      ReleaseSRWLockExclusive(v7);
    }
  }
  return v3;
}
