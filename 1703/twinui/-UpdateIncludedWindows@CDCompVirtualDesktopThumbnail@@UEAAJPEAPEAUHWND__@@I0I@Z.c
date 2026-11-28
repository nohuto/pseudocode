/*
 * XREFs of ?UpdateIncludedWindows@CDCompVirtualDesktopThumbnail@@UEAAJPEAPEAUHWND__@@I0I@Z @ 0x18024B080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail::UpdateIncludedWindows(
        CDCompVirtualDesktopThumbnail *this,
        HWND__ **phwndsInclude,
        __int64 chwndsInclude,
        HWND__ **phwndsExclude,
        unsigned int chwndsExclude)
{
  HRESULT updated; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  updated = DwmpUpdateSharedVirtualDesktopVisual(
              *(_QWORD *)&this->_cxBorder,
              phwndsInclude,
              chwndsInclude,
              phwndsExclude,
              chwndsExclude,
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>,
              &this[-1]._spProjectionTransform);
  v6 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9A6u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      updated);
  return v6;
}
