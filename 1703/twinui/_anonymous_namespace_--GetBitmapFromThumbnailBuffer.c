/*
 * XREFs of _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x180346050
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180364224 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x18025841C (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 *     _anonymous_namespace_::GetThumbnailImageInfo @ 0x1803471C0 (_anonymous_namespace_--GetThumbnailImageInfo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall anonymous_namespace_::GetBitmapFromThumbnailBuffer(
        const SpatialDataReadWriteUtils::CoMemoryBuffer *memBuffer,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > *bitmap,
        int width,
        int height)
{
  HRESULT ThumbnailImageInfo; // eax
  unsigned int v8; // ebx
  int wSrc; // edi
  int hSrc; // r12d
  float v12; // xmm3_4
  float v13; // xmm1_4
  HDC__ *CompatibleDC; // rax
  HDC hdcSrc; // rsi
  unsigned int LastError; // edi
  const char *v17; // r9
  HBITMAP__ *v18; // r14
  HDC__ *v19; // r15
  HBITMAP__ *CompatibleBitmap; // rax
  const char *v21; // r9
  HBITMAP__ *v22; // rbx
  unsigned int v23; // edx
  int imageWidth; // [rsp+60h] [rbp-69h] BYREF
  int imageHeight; // [rsp+64h] [rbp-65h] BYREF
  int v26; // [rsp+68h] [rbp-61h]
  int cy; // [rsp+6Ch] [rbp-5Dh]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t> > > hdcMemScale; // [rsp+70h] [rbp-59h] BYREF
  unsigned __int8 *pbDS; // [rsp+78h] [rbp-51h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > hBitmapResized; // [rsp+80h] [rbp-49h] BYREF
  __int64 v31; // [rsp+88h] [rbp-41h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t> > > hdcMem; // [rsp+90h] [rbp-39h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > hBitmap; // [rsp+98h] [rbp-31h]
  tagBITMAPINFO bmi; // [rsp+A0h] [rbp-29h] BYREF
  void *retaddr; // [rsp+128h] [rbp+5Fh]

  v31 = -2LL;
  cy = height;
  v26 = width;
  hdcMemScale.m_ptr = 0LL;
  imageWidth = 0;
  imageHeight = 0;
  ThumbnailImageInfo = anonymous_namespace_::GetThumbnailImageInfo(
                         memBuffer,
                         (unsigned __int8 **)&hdcMemScale,
                         &imageWidth,
                         &imageHeight);
  v8 = ThumbnailImageInfo;
  if ( ThumbnailImageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4C4u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ThumbnailImageInfo);
    return v8;
  }
  wSrc = imageWidth;
  hSrc = imageHeight;
  v12 = (float)imageHeight;
  v13 = fminf((float)width / (float)imageWidth, (float)height / (float)imageHeight);
  imageHeight = (int)(float)((float)imageWidth * v13);
  imageWidth = (int)(float)(v12 * v13);
  memset_0(&bmi, 0, 0x28uLL);
  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biWidth = wSrc;
  bmi.bmiHeader.biHeight = -hSrc;
  *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  hdcMem.m_ptr = CompatibleDC;
  if ( CompatibleDC )
  {
    pbDS = 0LL;
    v18 = CreateDIBSection(CompatibleDC, &bmi, 0, (void **)&pbDS, 0LL, 0);
    hBitmap.m_ptr = v18;
    if ( !v18 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x4DAu,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v17);
LABEL_21:
      if ( v18 )
        DeleteObject(v18);
      goto LABEL_23;
    }
    memcpy_0(pbDS, hdcMemScale.m_ptr, 4 * wSrc * hSrc);
    v19 = CreateCompatibleDC(0LL);
    hdcMemScale.m_ptr = v19;
    if ( !v19 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4E2u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147024882);
LABEL_19:
      if ( v19 )
        DeleteDC(v19);
      goto LABEL_21;
    }
    SelectObject(hdcSrc, v18);
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v26, cy);
    v22 = CompatibleBitmap;
    hBitmapResized.m_ptr = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      SelectObject(v19, CompatibleBitmap);
      if ( StretchBlt(
             v19,
             v26 / 2 - imageHeight / 2,
             cy / 2 - imageWidth / 2,
             imageHeight,
             imageWidth,
             hdcSrc,
             0,
             0,
             wSrc,
             hSrc,
             0xCC0020u) )
      {
        if ( bitmap != &hBitmapResized )
        {
          wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
            bitmap,
            v22);
          v22 = 0LL;
          hBitmapResized.m_ptr = 0LL;
        }
        LastError = 0;
        goto LABEL_17;
      }
      v23 = 1260;
    }
    else
    {
      v23 = 1254;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v23,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v21);
LABEL_17:
    if ( v22 )
      DeleteObject(v22);
    goto LABEL_19;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4D4u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    -2147024882);
LABEL_23:
  if ( hdcSrc )
    DeleteDC(hdcSrc);
  return LastError;
}
