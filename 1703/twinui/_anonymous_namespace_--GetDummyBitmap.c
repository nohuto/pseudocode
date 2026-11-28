/*
 * XREFs of _anonymous_namespace_::GetDummyBitmap @ 0x180346A48
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180367B90 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x18025841C (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetDummyBitmap(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > *bitmap,
        const int a2,
        const int width)
{
  HDC CompatibleDC; // rax
  HDC v5; // rsi
  unsigned int LastError; // edi
  HBITMAP DIBSection; // rbx
  const char *v8; // r9
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > hBitmap; // [rsp+38h] [rbp-9h] BYREF
  HBITMAP v11; // [rsp+40h] [rbp-1h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t> > > hdcMem; // [rsp+48h] [rbp+7h]
  tagBITMAPINFO bmi; // [rsp+50h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  hdcMem.m_ptr = (HDC__ *)-2LL;
  memset_0(&bmi.bmiHeader.biHeight, 0, 0x28uLL);
  bmi.bmiHeader.biHeight = 40;
  *(_DWORD *)&bmi.bmiHeader.biPlanes = 1;
  bmi.bmiHeader.biCompression = -1;
  bmi.bmiHeader.biSizeImage = 2097153;
  CompatibleDC = CreateCompatibleDC(0LL);
  v5 = CompatibleDC;
  *(_QWORD *)&bmi.bmiHeader.biSize = CompatibleDC;
  if ( CompatibleDC )
  {
    hBitmap.m_ptr = 0LL;
    DIBSection = CreateDIBSection(
                   CompatibleDC,
                   (const BITMAPINFO *)&bmi.bmiHeader.biHeight,
                   0,
                   (void **)&hBitmap.m_ptr,
                   0LL,
                   0);
    v11 = DIBSection;
    if ( DIBSection )
    {
      *(_DWORD *)hBitmap.m_ptr = 0;
      if ( bitmap != (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > *)&v11 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
          bitmap,
          DIBSection);
        DIBSection = 0LL;
        v11 = 0LL;
      }
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x53Cu,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v8);
    }
    if ( DIBSection )
      DeleteObject(DIBSection);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x536u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024882);
  }
  if ( v5 )
    DeleteDC(v5);
  return LastError;
}
