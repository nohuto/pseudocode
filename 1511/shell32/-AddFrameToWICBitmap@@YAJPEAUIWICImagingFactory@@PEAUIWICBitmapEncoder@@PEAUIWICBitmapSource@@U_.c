/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18051EBF0
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18051EEE4 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18051EDFC (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 */

__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 *a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4)
{
  __int64 v4; // rax
  int v9; // ebx
  enum WICBitmapDitherType v10; // r9d
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-35h] BYREF
  struct IUnknown *v16; // [rsp+40h] [rbp-31h] BYREF
  __int64 v17; // [rsp+48h] [rbp-29h] BYREF
  struct _GUID v18; // [rsp+50h] [rbp-21h] BYREF
  struct _GUID v19; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-1h] BYREF

  v4 = *a2;
  v13 = 0LL;
  v17 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v4 + 80))(a2, &v13, &v17);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*a2 + 32))(a2, v20);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v17);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a3->lpVtbl->GetSize)(
               a3,
               &v15,
               &v14);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, v15, v14);
          if ( v9 >= 0 )
          {
            v19 = *a4;
            v9 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v13 + 48LL))(v13, &v19);
            if ( v9 >= 0 )
            {
              v16 = 0LL;
              v11 = *(_QWORD *)&v19.Data1 - *(_QWORD *)&a4->Data1;
              if ( *(_QWORD *)&v19.Data1 == *(_QWORD *)&a4->Data1 )
                v11 = *(_QWORD *)v19.Data4 - *(_QWORD *)a4->Data4;
              if ( v11 )
              {
                v18 = *a4;
                v9 = ConvertWICBitmapPixelFormat(a1, a3, &v18, v10, (struct IWICBitmapSource **)&v16);
              }
              else
              {
                ATL::AtlComPtrAssign(&v16, (struct IUnknown *)a3);
              }
              if ( v9 >= 0 )
              {
                v18.Data1 = 0;
                *(_DWORD *)&v18.Data2 = 0;
                *(_DWORD *)v18.Data4 = v15;
                *(_DWORD *)&v18.Data4[4] = v14;
                v9 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, struct _GUID *))(*(_QWORD *)v13 + 88LL))(
                       v13,
                       v16,
                       &v18);
                if ( v9 >= 0 )
                  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13);
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
            }
          }
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return (unsigned int)v9;
}
