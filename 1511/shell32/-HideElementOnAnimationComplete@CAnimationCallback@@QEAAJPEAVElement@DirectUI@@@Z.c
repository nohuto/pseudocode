/*
 * XREFs of ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1803AFC98
 * Callers:
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x1803B0168 (-_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803AFB98 (--$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CAnimationCallback::HideElementOnAnimationComplete(
        CAnimationCallback *this,
        struct DirectUI::Element *a2)
{
  DirectUI::Element **v2; // rsi
  unsigned int v5; // r14d
  bool v6; // bl
  DirectUI::Element *v7; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = (DirectUI::Element **)((char *)this + 16);
  v5 = -2147467259;
  v6 = *((_QWORD *)this + 2) == (_QWORD)a2;
  SafeRelease<DirectUI::Element>((DirectUI::Element **)this + 2);
  *v2 = a2;
  DirectUI::Element::AddRef(a2);
  if ( !v6 )
  {
    v7 = *v2;
    *((_BYTE *)this + 24) = 0;
    DirectUI::Element::AddListener(v7, (CAnimationCallback *)((char *)this + 8));
  }
  DisplayNode = DirectUI::Element::GetDisplayNode(*v2);
  if ( DisplayNode
    && (unsigned int)GetGadgetAnimation(DisplayNode, 1LL, &GUID_7aace668_81eb_48d7_8734_267c83ff6dff, &v10) )
  {
    (*(void (__fastcall **)(__int64, CAnimationCallback *))(*(_QWORD *)v10 + 48LL))(v10, this);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return 0;
  }
  return v5;
}
