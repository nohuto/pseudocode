/*
 * XREFs of ?GetMetricsForText@DWriteUtil@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x180303718
 * Callers:
 *     _lambda_3af5a664789dc2c91cf59bbd873d0637_::operator() @ 0x18030304C (_lambda_3af5a664789dc2c91cf59bbd873d0637_--operator().c)
 *     ?GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z @ 0x1803053E0 (-GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180305854 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x1800EDCF0 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DWriteUtil::GetMetricsForText(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *text,
        IDWriteFactory *dWriteFactory,
        IDWriteTextFormat *textFormat,
        DWRITE_TEXT_METRICS *metrics)
{
  unsigned int v8; // eax
  __int128 v9; // xmm1
  unsigned __int64 Count; // rax
  __int64 v11; // r9
  HRESULT v12; // eax
  unsigned int v13; // ebx
  HRESULT v14; // eax
  _OWORD v16[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDWriteTextLayout> spTextLayout; // [rsp+80h] [rbp+8h] BYREF

  memset_0(v16, 0, 0x24uLL);
  v8 = v17;
  v9 = v16[1];
  spTextLayout.ptr_ = 0LL;
  *(_OWORD *)&metrics->left = v16[0];
  *(_OWORD *)&metrics->height = v9;
  metrics->lineCount = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTextLayout);
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(text);
  v12 = (*(__int64 (__fastcall **)(IDWriteFactory *, wchar_t *, unsigned __int64, IDWriteTextFormat *, _DWORD, _DWORD, Microsoft::WRL::ComPtr<IDWriteTextLayout> *))(v11 + 144))(
          dWriteFactory,
          text->_pszStringData,
          Count,
          textFormat,
          LODWORD(FLOAT_1000000_0),
          LODWORD(FLOAT_1000000_0),
          &spTextLayout);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = spTextLayout.ptr_->GetMetrics(spTextLayout.ptr_, metrics);
    v13 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 9u, "Shell\\inc\\dwriteutil.h", v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 8u, "Shell\\inc\\dwriteutil.h", v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTextLayout);
  return v13;
}
