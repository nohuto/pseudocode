/*
 * XREFs of sub_18011E540 @ 0x18011E540
 * Callers:
 *     sub_18011E320 @ 0x18011E320 (sub_18011E320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000EE30 @ 0x18000EE30 (sub_18000EE30.c)
 *     sub_180034BDC @ 0x180034BDC (sub_180034BDC.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_18011E540(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rdi
  __int64 *v7; // rax
  __int64 (__fastcall *v8)(__int64); // rsi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+28h] [rbp-20h] BYREF

  v10[1] = -2LL;
  if ( a3 != 810 )
    return DefWindowProcW(a2, a3, a4, lParam);
  v5 = 0LL;
  if ( (_DWORD)lParam == 4 )
  {
    v9 = 0LL;
    v7 = sub_180034DFC(v10, (_QWORD *)(a1 + 16));
    if ( (int)sub_180034BDC(v7, (__int64)&v9) >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL);
      if ( v8 == sub_18000EE30 )
        sub_18000EE30(v9);
      else
        v8(v9);
    }
    sub_180008184(&v9);
  }
  return v5;
}
