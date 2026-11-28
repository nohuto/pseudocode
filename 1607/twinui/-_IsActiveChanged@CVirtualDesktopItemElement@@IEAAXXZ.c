/*
 * XREFs of ?_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432A44
 * Callers:
 *     _lambda_c667d9c076b978799a1d5dc557755c3c_::operator() @ 0x180431D78 (_lambda_c667d9c076b978799a1d5dc557755c3c_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIVirtualDesktopContainerElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopContainerElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180014620 (--$As@UIVirtualDesktopContainerElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEB.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180432B34 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopItemElement::_IsActiveChanged(CVirtualDesktopItemElement *this)
{
  _QWORD *v2; // rdi
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 97) + 56LL))(*((_QWORD *)this + 97)) )
  {
    v2 = (_QWORD *)((char *)this + 72);
    if ( *((_QWORD *)this + 9) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(CVirtualDesktopItemElement *))(*(_QWORD *)this + 304LL))(this)
        && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 304LL))(*v2) )
      {
        (*(void (__fastcall **)(_QWORD, CVirtualDesktopItemElement *))(*(_QWORD *)*v2 + 288LL))(*v2, this);
      }
      v5 = 0LL;
      v3 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopContainerElement>(
             (_QWORD *)this + 9,
             &v5);
      if ( v3 >= 0 )
        (*(void (__fastcall **)(__int64, CVirtualDesktopItemElement *))(*(_QWORD *)v5 + 48LL))(v5, this);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x188,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
          (const char *)(unsigned int)v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
  }
  CVirtualDesktopItemElement::_RenderOverlayVisual(this);
  CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
}
