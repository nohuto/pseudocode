/*
 * XREFs of ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18010EB94
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x18010D410 (-GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18010F49C (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18010FBA0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_UpdateInitialStates(IUnknown *this)
{
  IUnknown *v1; // rbx
  void (*v2)(void); // rax
  DirectUI::Element *ListviewHostElement; // rax
  BOOL v4; // r8d
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  BOOL value; // [rsp+28h] [rbp-230h] BYREF
  WCHAR v7[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = this;
  if ( this )
    this += 6;
  if ( IUnknown_QueryService(
         this,
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) < 0 )
    {
      ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)v1);
      if ( ListviewHostElement )
        v4 = DirectUI::Element::GetLayoutPos(ListviewHostElement) == -3;
      else
        v4 = 1;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", v4);
    }
    if ( (int)CDUIViewFrame::GetSearchText((CDUIViewFrame *)&v1[8], v7, 0x104u) >= 0 )
      PSPropertyBag_WriteStr((IPropertyBag *)ppvOut, L"SearchText", v7);
    v2 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v2 == (char *)CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
    else
      v2();
  }
}
