/*
 * XREFs of ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x18001E780
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001D824 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18001EB48 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18001F220 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800D0758 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModuleInner::Notify(CReadingPaneModuleInner *this, const unsigned __int16 *a2)
{
  __int64 v2; // rax
  IUnknown *v6; // rcx
  int v8; // edx
  int v9; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 3);
  if ( v2 && !*(_DWORD *)(v2 + 332) )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") && *((_QWORD *)this + 5) )
    {
      if ( (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this - 2)) )
        v8 = 0;
      else
        v8 = 0x8000;
      DirectUI::Element::SetAccState(*((DirectUI::Element **)this + 5), v8);
    }
    if ( !StrCmpICW(a2, L"PreviewHandlerRunning")
      || !StrCmpICW(a2, L"PreviewHandlerRendering")
      || !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
    {
      v6 = (IUnknown *)*((_QWORD *)this - 2);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v6,
             (const GUID *const)&SID_PerBrowserPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &ppvOut) >= 0 )
      {
        SHPropertyBag_ReadBOOLDef(ppvOut, a2, &v9, 0LL);
        if ( v9 )
          CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 224));
        if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
          CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 3), 0);
      }
      ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(&ppvOut);
    }
  }
  return 0LL;
}
