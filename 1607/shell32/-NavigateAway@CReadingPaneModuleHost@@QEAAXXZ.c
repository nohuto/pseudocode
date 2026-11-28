/*
 * XREFs of ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x18005117C
 * Callers:
 *     ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801184C0 (-OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18010FBA0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x180426918 (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::NavigateAway(IUnknown **this)
{
  void (*v2)(void); // rax
  int v3; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( this[39]
    && IUnknown_QueryService(
         this[42],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef(ppvOut, L"PreviewHandlerRunning", &v3, 0LL);
    if ( v3 )
      CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)this, (struct IPropertyBag *)ppvOut);
    v2 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v2 == (char *)CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
    else
      v2();
  }
}
