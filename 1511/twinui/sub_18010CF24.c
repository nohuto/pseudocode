/*
 * XREFs of sub_18010CF24 @ 0x18010CF24
 * Callers:
 *     sub_18010CFE4 @ 0x18010CFE4 (sub_18010CFE4.c)
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18010CF24(__int64 a1)
{
  __int64 v2; // rdi
  _DWORD *v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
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
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_DWORD **)(v5 + 40);
  if ( *v6 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v5 + 40), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v13 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    p_SRWLock = &SRWLock;
    v12 = 4;
    v8 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v6,
      byte_18064508D,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_1800A4DB0(a1 + 8);
}
