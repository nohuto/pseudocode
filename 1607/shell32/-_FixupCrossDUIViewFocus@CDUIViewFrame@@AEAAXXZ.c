/*
 * XREFs of ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18010DEF8
 * Callers:
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18010DFDC (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x18014ABC0 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CDUIView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18010CE00 (-GetClassInfoW@CDUIView@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_FixupCrossDUIViewFocus(CDUIViewFrame *this)
{
  CDUIView *KeyFocusedElement; // rax
  struct DirectUI::IClassInfo *v3; // rax
  struct IUnknown *v4; // rcx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  KeyFocusedElement = (CDUIView *)DirectUI::HWNDElement::GetKeyFocusedElement();
  if ( KeyFocusedElement )
  {
    v3 = *(struct DirectUI::IClassInfo *(__fastcall **)(CDUIView *))(*(_QWORD *)KeyFocusedElement + 280LL) == CDUIView::GetClassInfoW
       ? CDUIView::GetClassInfoW(KeyFocusedElement)
       : (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(CDUIView *))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           CDUIView::Class) )
    {
      v4 = (struct IUnknown *)*((_QWORD *)this + 16);
      v5 = 0LL;
      if ( (int)IUnknown_QueryObject(v4, &OID_ListControl, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1, &v5) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v5 + 88LL))(v5, 1LL);
      if ( v5 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
