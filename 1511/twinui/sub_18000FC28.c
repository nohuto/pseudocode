/*
 * XREFs of sub_18000FC28 @ 0x18000FC28
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 * Callees:
 *     sub_18000FBC8 @ 0x18000FBC8 (sub_18000FBC8.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010CA9C @ 0x18010CA9C (sub_18010CA9C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000FC28(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // eax
  RTL_SRWLOCK *v4; // rcx
  int v5; // eax
  bool v6; // di
  __int64 result; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-9h] BYREF
  int v11; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+6Ch] [rbp+33h]
  PSRWLOCK *p_SRWLock; // [rsp+70h] [rbp+37h]
  int v17; // [rsp+78h] [rbp+3Fh]
  int v18; // [rsp+7Ch] [rbp+43h]

  sub_18010CA9C(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD *)(v2 + 80);
  if ( v3 < 1 )
    __fastfail(7u);
  if ( *(int *)(v2 + 84) >= 0 )
    *(_DWORD *)(v2 + 84) = 0;
  v4 = SRWLock;
  v5 = v3 - 1;
  *(_DWORD *)(v2 + 80) = v5;
  v6 = v5 == 0;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v6 )
  {
    result = sub_18000FBC8(a1);
  }
  else
  {
    result = *(_QWORD *)(a1 + 48);
    v8 = *(_DWORD **)(result + 40);
    if ( *v8 > 5u )
    {
      v11 = 0;
      v15 = 0;
      v13 = &v11;
      v14 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v18 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      p_SRWLock = &SRWLock;
      v17 = 4;
      result = sub_1800AEDB0(v8, &unk_1806455CD, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 4, v12);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800A4E84(a1 + 8);
  return result;
}
