/*
 * XREFs of sub_180117350 @ 0x180117350
 * Callers:
 *     sub_180117280 @ 0x180117280 (sub_180117280.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LRESULT __fastcall sub_180117350(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != 786 )
    return DefWindowProcW(a2, a3, a4, lParam);
  v6 = *(_QWORD *)(a1 + 24);
  v8[0] = 0LL;
  sub_180008184(v8);
  v7 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &unk_180609128, v8);
  if ( v7 >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8[0] + 32LL))(v8[0]);
  else
    sub_180145174(retaddr, 33LL, "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp", (unsigned int)v7);
  sub_180008184(v8);
  return 0LL;
}
