/*
 * XREFs of ?InitializeDuplication@DDAScreenCapture@@AEAAJXZ @ 0x1804585CC
 * Callers:
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180457F18 (-GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBit.c)
 *     ?Initialize@DDAScreenCapture@@AEAAJXZ @ 0x1804584A8 (-Initialize@DDAScreenCapture@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DDAScreenCapture::InitializeDuplication(DDAScreenCapture *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  _QWORD *v10; // rsi
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v18; // [rsp+28h] [rbp-59h] BYREF
  __int64 v19; // [rsp+30h] [rbp-51h] BYREF
  __int64 v20[2]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v21[88]; // [rsp+48h] [rbp-39h] BYREF
  HMONITOR hMonitor; // [rsp+A0h] [rbp+1Fh]
  tagMONITORINFO mi; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v20[1] = -2LL;
  *((_QWORD *)this + 16) = 0LL;
  v20[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
         *((_QWORD *)this + 13),
         &GUID_6007896c_3244_4afd_bf18_a6d3beda5023,
         v20);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v19 = 0LL;
    v4 = v20[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, &v19);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v18 = 0LL;
      v6 = 0;
      do
      {
        v7 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, v6, &v18);
        v3 = v8;
        if ( v8 == -2005270526 )
        {
          v3 = -2147418113;
          v12 = 2147549183LL;
          v13 = 118LL;
          goto LABEL_21;
        }
        if ( v8 < 0 )
        {
          v12 = (unsigned int)v8;
          v13 = 93LL;
          goto LABEL_21;
        }
        ++v6;
        v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 56LL))(v18, v21);
        v3 = v9;
        if ( v9 < 0 )
        {
          v12 = (unsigned int)v9;
          v13 = 98LL;
          goto LABEL_21;
        }
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 40;
      }
      while ( !GetMonitorInfoW(hMonitor, &mi) || (mi.dwFlags & 1) == 0 );
      *((_QWORD *)this + 16) = hMonitor;
      v10 = (_QWORD *)((char *)this + 120);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
      v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v18)(
              v18,
              &GUID_00cddea8_939b_4b83_a340_a685226666cc,
              (char *)this + 120);
      v3 = v11;
      if ( v11 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v10 + 56LL))(*v10, (char *)this + 8);
        v3 = v14;
        if ( v14 >= 0 )
        {
          v15 = *v10;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
          v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, DDAScreenCapture *))(*(_QWORD *)v15 + 176LL))(
                  v15,
                  *((_QWORD *)this + 13),
                  this);
          v3 = v16;
          if ( v16 >= 0 )
          {
            v3 = 0;
            goto LABEL_22;
          }
          v12 = (unsigned int)v16;
          v13 = 124LL;
        }
        else
        {
          v12 = (unsigned int)v14;
          v13 = 123LL;
        }
      }
      else
      {
        v12 = (unsigned int)v11;
        v13 = 122LL;
      }
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        (const char *)v12);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  return v3;
}
