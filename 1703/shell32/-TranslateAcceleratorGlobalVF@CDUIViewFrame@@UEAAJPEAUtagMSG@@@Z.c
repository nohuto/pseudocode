/*
 * XREFs of ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F4F50
 * Callers:
 *     ?TranslateAcceleratorGlobal@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800DCAC0 (-TranslateAcceleratorGlobal@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F5010 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorGlobalVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rdx
  struct DirectUI::Element *v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Ch] BYREF

  v3 = 1;
  if ( *((_QWORD *)this + 13) )
  {
    if ( a2->message == 262 && LOWORD(a2->wParam) > 0x20u )
    {
      v5 = (unsigned __int16)CharUpperW((LPWSTR)LOWORD(a2->wParam));
      v6 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
      v7 = 0LL;
      v8 = 0;
      v9 = 0;
      DirectUI::HWNDElement::FindShortcut(v5, v6, &v7, &v8, &v9, 1);
      if ( v7 )
      {
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 168LL))(v7);
        if ( !v8 )
          (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 296LL))(v7);
        return 0;
      }
    }
  }
  return v3;
}
