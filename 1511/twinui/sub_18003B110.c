/*
 * XREFs of sub_18003B110 @ 0x18003B110
 * Callers:
 *     sub_18003B03C @ 0x18003B03C (sub_18003B03C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180142B4C @ 0x180142B4C (sub_180142B4C.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

_QWORD *__fastcall sub_18003B110(_QWORD *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v6; // rax
  BOOL fPending; // [rsp+30h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  _RTL_RUN_ONCE *v9; // [rsp+40h] [rbp+7h] BYREF
  int v10; // [rsp+48h] [rbp+Fh]
  _BYTE v11[32]; // [rsp+50h] [rbp+17h] BYREF
  BOOL *p_fPending; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+78h] [rbp+3Fh]
  int v14; // [rsp+7Ch] [rbp+43h]

  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit(sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, &Context);
  if ( fPending )
  {
    v10 = 0;
    Context = &qword_180760838;
    v9 = &InitOnce;
    qword_180760838 = (__int64)off_1805F17E0;
    sub_180142B4C(&v9);
  }
  sub_18010D3A4(a1, *((_QWORD *)Context + 1), "CortanaExperienceManager_ShowWithStart");
  *a1 = off_1805FCB70;
  sub_18010D330(a1);
  v2 = a1[6];
  v3 = *(_DWORD **)(v2 + 40);
  if ( *v3 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v2 + 40), 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v14 = 0;
    fPending = CurrentThreadId;
    p_fPending = &fPending;
    v13 = 4;
    v6 = sub_18014A484(a1);
    sub_1800AEDB0(v3, &unk_180642F03, a1[6] + 8LL, v6, 3, v11);
  }
  sub_1800AF01C(a1);
  return a1;
}
