/*
 * XREFs of sub_180119C54 @ 0x180119C54
 * Callers:
 *     sub_1801199E0 @ 0x1801199E0 (sub_1801199E0.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18013558C @ 0x18013558C (sub_18013558C.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_180119C54(_QWORD *a1, __int64 a2, const WCHAR **a3, const WCHAR **a4, LPVOID *a5)
{
  const WCHAR *v8; // rsi
  const WCHAR *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rax
  _DWORD *v12; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v15; // rax
  BOOL fPending; // [rsp+30h] [rbp-61h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-59h] BYREF
  _RTL_RUN_ONCE *v18; // [rsp+40h] [rbp-51h] BYREF
  int v19; // [rsp+48h] [rbp-49h]
  _BYTE v20[32]; // [rsp+50h] [rbp-41h] BYREF
  BOOL *p_fPending; // [rsp+70h] [rbp-21h]
  int v22; // [rsp+78h] [rbp-19h]
  int v23; // [rsp+7Ch] [rbp-15h]
  const WCHAR *v24; // [rsp+80h] [rbp-11h] BYREF
  const WCHAR *v25[3]; // [rsp+90h] [rbp-1h] BYREF
  int v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+ACh] [rbp+1Bh]

  if ( (dword_18075FF88 & 1) == 0 )
  {
    dword_18075FF88 |= 1u;
    atexit(sub_180176D30);
  }
  InitOnceBeginInitialize(&stru_18075FF90, 0, &fPending, &Context);
  if ( fPending )
  {
    v19 = 0;
    Context = &qword_18075FF98;
    v18 = &stru_18075FF90;
    qword_18075FF98 = (__int64)off_1805F17E0;
    sub_18013558C(&v18);
  }
  sub_1800A399C((__int64)a1, *((_QWORD *)Context + 1), (__int64)"Launch");
  *a1 = &off_18060EFA8;
  v8 = *a4;
  v9 = *a3;
  Context = *a5;
  sub_1800A37C4((__int64)a1);
  v11 = a1[6];
  v12 = *(_DWORD **)(v11 + 40);
  if ( *v12 > 5u && sub_18010E4F4(*(_QWORD *)(v11 + 40), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v23 = 0;
    fPending = CurrentThreadId;
    v22 = 4;
    p_fPending = &fPending;
    sub_1800C7728(&v24, v9);
    sub_1800C7728(v25, v8);
    v27 = 0;
    v25[2] = (const WCHAR *)&Context;
    v26 = 8;
    v15 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0((__int64)v12, byte_1806439A0, (const GUID *)(a1[6] + 8LL), v15, 6u, (PEVENT_DATA_DESCRIPTOR)v20);
  }
  sub_1800A36A0((__int64)a1, v10);
  return a1;
}
