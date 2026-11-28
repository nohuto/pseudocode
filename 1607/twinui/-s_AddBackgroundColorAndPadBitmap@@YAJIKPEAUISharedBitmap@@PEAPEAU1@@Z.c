/*
 * XREFs of ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x1803EB498
 * Callers:
 *     ?_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@@Z @ 0x1803EB2AC (-_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x180344CC8 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180344CFC (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1803458DC (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180345DB0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180393A80 (-CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x1803EAC4C (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1803EAC84 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z @ 0x1803F0150 (-FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z.c)
 */

__int64 __fastcall s_AddBackgroundColorAndPadBitmap(
        unsigned __int32 a1,
        unsigned int a2,
        struct ISharedBitmap *a3,
        struct ISharedBitmap **a4)
{
  signed int Error; // ebx
  HDC v8; // rdx
  HDC v9; // rdi
  HGDIOBJ v10; // rax
  HDC v11; // r15
  void *v12; // r12
  HGDIOBJ v13; // r13
  unsigned int v14; // r9d
  enum WTS_ALPHATYPE v15; // edx
  const struct _GUID *v16; // r8
  HBITMAP v17; // rcx
  int LastError; // eax
  int wSrc[2]; // [rsp+68h] [rbp-98h] BYREF
  void **v22; // [rsp+70h] [rbp-90h] BYREF
  HGDIOBJ v23; // [rsp+78h] [rbp-88h]
  _BYTE v24[8]; // [rsp+80h] [rbp-80h] BYREF
  HDC hdc; // [rsp+88h] [rbp-78h]
  HDC__ v26[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int32 v27; // [rsp+98h] [rbp-68h]
  unsigned __int32 v28; // [rsp+9Ch] [rbp-64h]
  _BYTE v29[8]; // [rsp+A0h] [rbp-60h] BYREF
  HDC hdcSrc; // [rsp+A8h] [rbp-58h]
  HGDIOBJ h; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v32[8]; // [rsp+B8h] [rbp-48h] BYREF
  HDC v33; // [rsp+C0h] [rbp-40h]
  void *ppvBits; // [rsp+D0h] [rbp-30h] BYREF
  BITMAPINFO pbmi; // [rsp+D8h] [rbp-28h] BYREF

  *a4 = 0LL;
  Error = ((__int64 (__fastcall *)(struct ISharedBitmap *, int *))a3->lpVtbl->GetSize)(a3, wSrc);
  if ( Error >= 0 )
  {
    if ( wSrc[0] > a1 || wSrc[1] > a1 )
      return ((unsigned int (__fastcall *)(struct ISharedBitmap *, GUID *, struct ISharedBitmap **))a3->lpVtbl->QueryInterface)(
               a3,
               &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
               a4);
    Error = ((__int64 (__fastcall *)(struct ISharedBitmap *, HGDIOBJ *))a3->lpVtbl->GetSharedBitmap)(a3, &h);
    if ( Error >= 0 )
    {
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v32, 0LL);
      v8 = v33;
      if ( !v33 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
LABEL_23:
          Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v32);
          return (unsigned int)Error;
        }
        v8 = v33;
      }
      Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v29, v8);
      Error = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)v29);
      if ( Error >= 0 )
      {
        Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v24, v33);
        Error = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)v24);
        if ( Error >= 0 )
        {
          memset_0(&pbmi, 0, sizeof(pbmi));
          pbmi.bmiHeader.biSize = 44;
          pbmi.bmiHeader.biWidth = a1;
          pbmi.bmiHeader.biHeight = a1;
          *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
          v23 = CreateDIBSection(hdc, &pbmi, 0, &ppvBits, 0LL, 0);
          v22 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          if ( v23 || (Error = ResultFromKnownLastError(), Error >= 0) )
          {
            v9 = hdcSrc;
            v10 = SelectObject(hdcSrc, h);
            v11 = hdc;
            v12 = v10;
            Error = 0;
            v13 = SelectObject(hdc, v23);
            *(_QWORD *)&v26[0].unused = 0LL;
            v27 = a1;
            v28 = a1;
            BitmapHelpers::FillWithSolidColor(hdc, v26, (const struct tagRECT *)a2, v14);
            if ( !GdiAlphaBlend(
                    hdc,
                    (a1 - wSrc[0]) >> 1,
                    (a1 - wSrc[1]) >> 1,
                    a1 - 2 * ((a1 - wSrc[0]) >> 1),
                    a1 - 2 * ((a1 - wSrc[1]) >> 1),
                    hdcSrc,
                    0,
                    0,
                    wSrc[0],
                    wSrc[1],
                    (BLENDFUNCTION)33488896) )
              Error = ResultFromKnownLastError();
            SelectObject(v11, v13);
            SelectObject(v9, v12);
            if ( Error >= 0 )
            {
              v17 = (HBITMAP)v23;
              v23 = 0LL;
              Error = CSharedBitmap_CreateInstance(v17, v15, v16, (void **)a4);
            }
          }
          v22 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          if ( v23
            && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v22) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            RaiseException(LastError, 1u, 0, 0LL);
            __debugbreak();
          }
        }
        Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v24);
      }
      Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v29);
      goto LABEL_23;
    }
  }
  return (unsigned int)Error;
}
