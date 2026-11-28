/*
 * XREFs of ?Notify@CReadingPaneModule@@UEAAJPEBG@Z @ 0x180119500
 * Callers:
 *     <none>
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModule::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  int v4; // edx
  BOOL v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( !StrCmpICW(a2, L"PreviewHandlerRendering")
    && IUnknown_QueryService(
         *(this - 2),
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", &v5, 0);
    v4 = 4;
    if ( !v5 )
      v4 = -3;
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)(this - 28), v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
