/*
 * XREFs of sub_180431CE0 @ 0x180431CE0
 * Callers:
 *     sub_18042FB00 @ 0x18042FB00 (sub_18042FB00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804382A0 @ 0x1804382A0 (sub_1804382A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180431CE0(__int64 a1)
{
  HRESULT v2; // eax
  IUnknown *v3; // rcx
  HWND v4; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 272) )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1806A6EE0, &stru_1806B7568, &ppvOut);
    (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)(a1 + 272) + 112LL))(*(_QWORD *)(a1 + 272), v2 < 0);
    IUnknown_SetSite(*(IUnknown **)(a1 + 272), 0LL);
    sub_180008184((__int64 *)&ppvOut);
  }
  v3 = *(IUnknown **)(a1 + 232);
  if ( v3 )
    IUnknown_SetSite(v3, 0LL);
  v4 = *(HWND *)(a1 + 168);
  if ( v4 )
  {
    DestroyWindow(v4);
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  sub_1804382A0(a1 - 32, 1LL);
  return 0LL;
}
