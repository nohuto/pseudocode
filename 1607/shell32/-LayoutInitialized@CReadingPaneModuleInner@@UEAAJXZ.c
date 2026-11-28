/*
 * XREFs of ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x180118770
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180050F50 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z @ 0x1801186A0 (-_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180118894 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModuleInner::LayoutInitialized(CReadingPaneModuleInner *this)
{
  DirectUI::Element *v2; // rsi
  unsigned __int16 v3; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    v2 = (CReadingPaneModuleInner *)((char *)this - 224);
    v3 = StrToID(L"ReadingPane");
    Root = DirectUI::Element::GetRoot(v2);
    Descendent = DirectUI::Element::FindDescendent(Root, v3);
    *((_QWORD *)this + 5) = Descendent;
    if ( Descendent )
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 5), Buffer);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 5), 1);
      *((_QWORD *)this + 7) = CReadingPaneModuleInner::_EnsureCoverPage(
                                (struct DirectUI::Element **)v2,
                                L"RPaneCoverSheet_Transition");
      v6 = CReadingPaneModuleInner::_EnsureCoverPage((struct DirectUI::Element **)v2, L"RPaneCoverSheet_NoSel");
      *((_QWORD *)this + 4) = v6;
      DirectUI::Element::SetAccessible(v6, 1);
      DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 4), 41);
    }
    CReadingPaneModuleInner::_Update(v2);
    CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 3), 1);
  }
  return 0LL;
}
