/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x180345900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801898F0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x180275930 (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x180344CC8 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180344CFC (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1803458DC (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180345DB0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(HDC, char *, __int64),
        __int64 a3)
{
  __int64 v6; // rbx
  signed int Error; // esi
  LONG v8; // eax
  HBITMAP v9; // rax
  HDC v10; // rdi
  HGDIOBJ v11; // rbx
  int LastError; // eax
  __int64 v14; // [rsp+50h] [rbp-69h] BYREF
  int x[2]; // [rsp+58h] [rbp-61h] BYREF
  HDC hdc; // [rsp+60h] [rbp-59h] BYREF
  void **v17; // [rsp+68h] [rbp-51h] BYREF
  HBITMAP v18; // [rsp+70h] [rbp-49h]
  _BYTE v19[8]; // [rsp+78h] [rbp-41h] BYREF
  HDC hdcSrc; // [rsp+80h] [rbp-39h]
  CDCompAbstractThumbnail *v21[3]; // [rsp+88h] [rbp-31h] BYREF
  BITMAPINFO pbmi; // [rsp+A0h] [rbp-19h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(v21, (CSwitchThumbnailFactory **)this - 2);
  v6 = *((_QWORD *)this + 70);
  *(_QWORD *)x = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Error = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v6 + 24LL))(
            v6,
            0LL,
            &GUID_4ae63092_6327_4c1b_80ae_bfe12ea32b86,
            &v14,
            x);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC *))(*(_QWORD *)v14 + 88LL))(v14, 0LL, &hdc);
    if ( Error < 0 )
    {
LABEL_15:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 70) + 32LL))(*((_QWORD *)this + 70));
      goto LABEL_16;
    }
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v19, hdc);
    Error = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)v19);
    if ( Error < 0 )
    {
LABEL_14:
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 96LL))(v14, 0LL);
      Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v19);
      goto LABEL_15;
    }
    memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biWidth = *((_DWORD *)this + 142);
    v8 = -*((_DWORD *)this + 143);
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = v8;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v9 = CreateDIBSection(hdc, &pbmi, 0, 0LL, 0LL, 0);
    v18 = v9;
    v17 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    if ( v9 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_9:
        v17 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        if ( v18
          && !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&v17) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          RaiseException(LastError, 1u, 0, 0LL);
          __debugbreak();
        }
        goto LABEL_14;
      }
      v9 = v18;
    }
    v10 = hdcSrc;
    v11 = SelectObject(hdcSrc, v9);
    a2(hdcSrc, (char *)this + 568, a3);
    BitBlt(hdc, x[0], x[1], *((_DWORD *)this + 142), *((_DWORD *)this + 143), hdcSrc, 0, 0, 0xCC0020u);
    SelectObject(v10, v11);
    goto LABEL_9;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v21);
  return (unsigned int)Error;
}
