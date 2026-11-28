/*
 * XREFs of ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802C1178
 * Callers:
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x1802C19F0 (-_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1802C0E6C (--$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CAnimationCallback::HideElementOnAnimationComplete(
        CAnimationCallback *this,
        struct DirectUI::Element *a2)
{
  DirectUI::Element **v2; // rsi
  struct DirectUI::Element *v4; // rbx
  unsigned int v6; // r14d
  DirectUI::Element *v7; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = (DirectUI::Element **)((char *)this + 16);
  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 2);
  v6 = -2147467259;
  SafeRelease<DirectUI::Element>((DirectUI::Element **)this + 2);
  *v2 = a2;
  DirectUI::Element::AddRef(a2);
  if ( v4 != a2 )
  {
    v7 = *v2;
    *((_BYTE *)this + 24) = 0;
    DirectUI::Element::AddListener(
      v7,
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  }
  DisplayNode = DirectUI::Element::GetDisplayNode(*v2);
  if ( DisplayNode
    && (unsigned int)GetGadgetAnimation(DisplayNode, 1LL, &GUID_7aace668_81eb_48d7_8734_267c83ff6dff, &v10) )
  {
    (*(void (__fastcall **)(__int64, CAnimationCallback *))(*(_QWORD *)v10 + 48LL))(v10, this);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return 0;
  }
  return v6;
}
