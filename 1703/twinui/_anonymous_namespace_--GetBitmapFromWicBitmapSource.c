/*
 * XREFs of _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x180346378
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180364224 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x18025841C (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall anonymous_namespace_::GetBitmapFromWicBitmapSource(
        Microsoft::WRL::ComPtr<IWICBitmapSource> bitmapSource,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > *bitmap,
        int width,
        int height)
{
  HRESULT v7; // eax
  unsigned int LastError; // edi
  HDC__ *CompatibleDC; // rax
  HDC v10; // rsi
  const char *v11; // r9
  HBITMAP__ *v12; // r14
  unsigned __int64 v13; // rdx
  unsigned int v14; // edx
  HRESULT v15; // r9d
  unsigned __int64 v16; // r8
  int v17; // eax
  HDC__ *v18; // r15
  HBITMAP__ *CompatibleBitmap; // rax
  const char *v20; // r9
  HBITMAP__ *v21; // rbx
  float v22; // xmm1_4
  const char *v23; // r9
  unsigned int imageWidth; // [rsp+64h] [rbp-75h] BYREF
  unsigned int imageHeight; // [rsp+68h] [rbp-71h] BYREF
  int v28; // [rsp+6Ch] [rbp-6Dh]
  unsigned __int8 *pBits; // [rsp+70h] [rbp-69h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > hBitmapResized; // [rsp+78h] [rbp-61h] BYREF
  __int64 v31; // [rsp+80h] [rbp-59h]
  IWICBitmapSource *ptr; // [rsp+88h] [rbp-51h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t> > > hdcMem; // [rsp+90h] [rbp-49h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > hBitmap; // [rsp+98h] [rbp-41h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t> > > hdcMemScale; // [rsp+A0h] [rbp-39h]
  WICRect rect; // [rsp+A8h] [rbp-31h] BYREF
  tagBITMAPINFO bmi; // [rsp+B8h] [rbp-21h] BYREF
  void *retaddr; // [rsp+138h] [rbp+5Fh]

  v31 = -2LL;
  v28 = width;
  ptr = bitmapSource.ptr_;
  imageWidth = 0;
  imageHeight = 0;
  v7 = (*((__int64 (__fastcall **)(IWICBitmapSource_vtbl *, unsigned int *, unsigned int *))bitmapSource.ptr_->QueryInterface
        + 3))(
         bitmapSource.ptr_->__vftable,
         &imageWidth,
         &imageHeight);
  LastError = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4F7u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v7);
    goto LABEL_29;
  }
  memset_0(&bmi, 0, sizeof(bmi));
  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biWidth = imageWidth;
  bmi.bmiHeader.biHeight = -imageHeight;
  *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  hdcMem.m_ptr = CompatibleDC;
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x502u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024882);
    goto LABEL_29;
  }
  pBits = 0LL;
  v12 = CreateDIBSection(CompatibleDC, &bmi, 0, (void **)&pBits, 0LL, 0);
  hBitmap.m_ptr = v12;
  if ( !v12 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x508u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v11);
LABEL_7:
    DeleteDC(v10);
    goto LABEL_29;
  }
  *(_QWORD *)&rect.X = 0LL;
  *(_QWORD *)&rect.Width = __PAIR64__(imageHeight, imageWidth);
  v13 = 4LL * imageWidth;
  if ( v13 > 0xFFFFFFFF )
  {
    v14 = 1293;
LABEL_10:
    LastError = -2147024362;
    v15 = -2147024362;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v15);
LABEL_12:
    DeleteObject(v12);
    goto LABEL_7;
  }
  v16 = imageHeight * (unsigned __int64)(unsigned int)v13;
  if ( v16 > 0xFFFFFFFF )
  {
    v14 = 1296;
    goto LABEL_10;
  }
  v17 = (*((__int64 (__fastcall **)(IWICBitmapSource_vtbl *, WICRect *, _QWORD, _QWORD, unsigned __int8 *))bitmapSource.ptr_->QueryInterface
         + 7))(
          bitmapSource.ptr_->__vftable,
          &rect,
          (unsigned int)v13,
          (unsigned int)v16,
          pBits);
  LastError = v17;
  if ( v17 < 0 )
  {
    v15 = v17;
    v14 = 1297;
    goto LABEL_11;
  }
  v18 = CreateCompatibleDC(0LL);
  hdcMemScale.m_ptr = v18;
  if ( !v18 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x515u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024882);
    goto LABEL_12;
  }
  SelectObject(v10, v12);
  CompatibleBitmap = CreateCompatibleBitmap(v10, width, height);
  v21 = CompatibleBitmap;
  hBitmapResized.m_ptr = CompatibleBitmap;
  if ( !CompatibleBitmap )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x519u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v20);
LABEL_21:
    DeleteDC(v18);
    goto LABEL_12;
  }
  SelectObject(v18, CompatibleBitmap);
  v22 = fminf((float)v28 / (float)(int)imageWidth, (float)height / (float)(int)imageHeight);
  if ( !StretchBlt(
          v18,
          v28 / 2 - (int)(float)((float)(int)imageWidth * v22) / 2,
          height / 2 - (int)(float)((float)(int)imageHeight * v22) / 2,
          (int)(float)((float)(int)imageWidth * v22),
          (int)(float)((float)(int)imageHeight * v22),
          v10,
          0,
          0,
          imageWidth,
          imageHeight,
          0xCC0020u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x524u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v23);
    DeleteObject(v21);
    goto LABEL_21;
  }
  if ( bitmap != &hBitmapResized )
  {
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
      bitmap,
      v21);
    v21 = 0LL;
    hBitmapResized.m_ptr = 0LL;
  }
  if ( v21 )
    DeleteObject(v21);
  DeleteDC(v18);
  DeleteObject(v12);
  DeleteDC(v10);
  LastError = 0;
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)bitmapSource.ptr_);
  return LastError;
}
