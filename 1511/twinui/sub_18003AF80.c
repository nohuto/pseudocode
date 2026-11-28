/*
 * XREFs of sub_18003AF80 @ 0x18003AF80
 * Callers:
 *     sub_18003AD5C @ 0x18003AD5C (sub_18003AD5C.c)
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003AF80(__int64 a1)
{
  __int64 v2; // rdi
  _DWORD *v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-40h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  sub_1800A34B8(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD **)(v2 + 40);
  if ( *v3 > 5u && (unsigned __int8)sub_18010E4F4(v3, 0x200000000000LL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  result = *(_QWORD *)(a1 + 48);
  v6 = *(_QWORD *)(result + 40);
  if ( *(_DWORD *)v6 > 5u && (*(_QWORD *)(v6 + 16) & 0x200000000000LL) != 0 )
  {
    result = *(_QWORD *)(v6 + 24) & 0x200000000000LL;
    if ( result == *(_QWORD *)(v6 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      p_SRWLock = &SRWLock;
      v12 = 4;
      v8 = sub_18014A484(a1);
      result = sub_1800AEDB0(v6, &unk_1806430C6, *(_QWORD *)(a1 + 48) + 8LL, v8, 3, v10);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    return sub_1800A4DB0(a1 + 8);
  return result;
}
