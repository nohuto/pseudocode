/*
 * XREFs of sub_1800CB348 @ 0x1800CB348
 * Callers:
 *     sub_1800CB270 @ 0x1800CB270 (sub_1800CB270.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800CB488 @ 0x1800CB488 (sub_1800CB488.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_1800CB348(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v7; // rax
  BOOL fPending; // [rsp+30h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  _RTL_RUN_ONCE *v10; // [rsp+40h] [rbp+7h] BYREF
  int v11; // [rsp+48h] [rbp+Fh]
  _BYTE v12[32]; // [rsp+50h] [rbp+17h] BYREF
  BOOL *p_fPending; // [rsp+70h] [rbp+37h]
  int v14; // [rsp+78h] [rbp+3Fh]
  int v15; // [rsp+7Ch] [rbp+43h]

  if ( (dword_180760910 & 1) == 0 )
  {
    dword_180760910 |= 1u;
    atexit(sub_180176F60);
  }
  InitOnceBeginInitialize(&stru_180760918, 0, &fPending, &Context);
  if ( fPending )
  {
    v11 = 0;
    Context = &qword_180760920;
    v10 = &stru_180760918;
    qword_180760920 = (__int64)off_1805F17E0;
    sub_1800CB488(&v10);
  }
  sub_1800A399C((__int64)a1, *((_QWORD *)Context + 1), (__int64)"SubscribeToServicesActivity");
  *a1 = off_1805F2688;
  sub_1800A37C4((__int64)a1);
  v3 = a1[6];
  v4 = *(_DWORD **)(v3 + 40);
  if ( *v4 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v3 + 40), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = 0;
    fPending = CurrentThreadId;
    p_fPending = &fPending;
    v14 = 4;
    v7 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0((__int64)v4, byte_18064CC1B, (const GUID *)(a1[6] + 8LL), v7, 3u, (PEVENT_DATA_DESCRIPTOR)v12);
  }
  sub_1800A36A0((__int64)a1, v2);
  return a1;
}
