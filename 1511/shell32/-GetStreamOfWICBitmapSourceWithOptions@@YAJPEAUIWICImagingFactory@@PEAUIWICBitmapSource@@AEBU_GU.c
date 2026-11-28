/*
 * XREFs of ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18051EEE4
 * Callers:
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18051D4D8 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180008A98 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateMemoryStream @ 0x180123DEC (SHCreateMemoryStream.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18051EBF0 (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 */

__int64 __fastcall GetStreamOfWICBitmapSourceWithOptions(
        __int64 a1,
        struct IWICBitmapSource *a2,
        __int64 a3,
        struct _GUID *a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 *v6; // r14
  int Instance; // ebx
  IStream *v11; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-20h] BYREF
  IStream *v14; // [rsp+38h] [rbp-18h] BYREF
  struct _GUID v15; // [rsp+40h] [rbp-10h] BYREF

  v6 = a6;
  *a6 = 0LL;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(SecuritySet, a1);
  if ( *(_QWORD *)SecuritySet
    || (Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)SecuritySet),
        Instance >= 0) )
  {
    v14 = 0LL;
    Instance = SHCreateMemoryStream(0LL, 0, &v14);
    if ( Instance >= 0 )
    {
      a6 = 0LL;
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 **))(**(_QWORD **)SecuritySet + 64LL))(
                   *(_QWORD *)SecuritySet,
                   a3,
                   &GUID_VendorMicrosoft,
                   &a6);
      if ( Instance >= 0 )
      {
        v11 = v14;
        Instance = (*(__int64 (__fastcall **)(__int64 *, IStream *, __int64))(*a6 + 24))(a6, v14, 2LL);
        if ( Instance >= 0 )
        {
          v15 = *a4;
          Instance = AddFrameToWICBitmap(*(struct IWICImagingFactory **)SecuritySet, a6, a2, &v15);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64 *))(*a6 + 88))(a6);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v11->lpVtbl->Seek)(
                           v11,
                           0LL,
                           0LL,
                           0LL);
              if ( Instance >= 0 )
              {
                *v6 = (__int64)v11;
                ((void (__fastcall *)(IStream *))v11->lpVtbl->AddRef)(v11);
                Instance = 0;
              }
            }
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&a6);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)Instance;
}
