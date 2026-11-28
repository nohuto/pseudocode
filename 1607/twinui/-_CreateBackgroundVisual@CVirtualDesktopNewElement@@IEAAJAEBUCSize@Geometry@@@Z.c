/*
 * XREFs of ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180022FD8
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopNewElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180022CE0 (-v_LayoutChildren@CVirtualDesktopNewElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x180022F9C (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::_CreateBackgroundVisual(
        CVirtualDesktopNewElement *this,
        const struct Geometry::CSize *a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 760);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 95);
  v5 = *(_QWORD *)a2;
  v6 = *((_QWORD *)this + 93);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v6 + 72LL))(
         v6,
         *((_QWORD *)this + 10),
         v5,
         1LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      (const char *)(unsigned int)v7,
      (int)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
    return v8;
  }
  else
  {
    CVirtualDesktopNewElement::_RenderBackgroundVisual(this);
    *((_QWORD *)this + 94) = *(_QWORD *)a2;
    return 0LL;
  }
}
