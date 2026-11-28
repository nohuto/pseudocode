/*
 * XREFs of ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x180005AB4
 * Callers:
 *     ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800087A0 (-OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x18039B04C (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::NavigateAway(IUnknown **this)
{
  HRESULT v2; // eax
  BOOL v3; // edx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( this[39]
    && IUnknown_QueryService(
         this[42],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &value);
    v3 = value;
    if ( v2 < 0 )
      v3 = 0;
    if ( v3 )
      CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)this, (struct IPropertyBag *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
