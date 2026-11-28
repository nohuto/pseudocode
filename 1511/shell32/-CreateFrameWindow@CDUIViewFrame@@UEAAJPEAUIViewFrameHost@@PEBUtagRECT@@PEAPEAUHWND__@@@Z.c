/*
 * XREFs of ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180099360
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18009A7A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z @ 0x18009AABC (-_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x18009C5CC (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800B9888 (-InitializeDirectUI@@YAJXZ.c)
 *     ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1800CDCCC (-Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800D6850 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x1800D8F08 (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::CreateFrameWindow(
        CDUIViewFrame *this,
        IUnknown *a2,
        const struct tagRECT *a3,
        HWND *a4)
{
  HRESULT inited; // ebx
  struct DirectUI::Element *v8; // rdx
  DirectUI::Element **v9; // rsi
  HWND phwnd; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread();
    if ( inited < 0 )
      UnInitializeDirectUI();
  }
  *((_DWORD *)this + 24) = inited;
  if ( inited < 0 )
    goto LABEL_12;
  if ( !(unsigned int)CDSA_Base<MODULEENTRY>::Create((char *)this + 208) )
  {
    inited = -2147467259;
LABEL_12:
    CDUIViewFrame::DestroyFrameWindow(this);
    return (unsigned int)inited;
  }
  IUnknown_Set((IUnknown **)this + 10, a2);
  inited = IUnknown_GetWindow(*((IUnknown **)this + 10), &phwnd);
  if ( inited < 0 )
    goto LABEL_12;
  inited = CDUIViewFrame::_CreateHostWindow((CDUIViewFrame *)((char *)this - 16), phwnd);
  if ( inited < 0 )
    goto LABEL_12;
  v9 = (DirectUI::Element **)((char *)this + 104);
  inited = CHWNDView::Create(*((HWND *)this + 9), v8, &v12, (struct DirectUI::Element **)this + 13);
  if ( inited < 0 )
    goto LABEL_12;
  GetClientRect(*((HWND *)this + 9), &Rect);
  DirectUI::Element::SetWidth(*v9, Rect.right - Rect.left);
  DirectUI::Element::SetHeight(*v9, Rect.bottom - Rect.top);
  DirectUI::Element::EndDefer(*v9, v12);
  DirectUI::Element::SetVisible(*v9, 1);
  *a4 = (HWND)*((_QWORD *)this + 9);
  return (unsigned int)inited;
}
