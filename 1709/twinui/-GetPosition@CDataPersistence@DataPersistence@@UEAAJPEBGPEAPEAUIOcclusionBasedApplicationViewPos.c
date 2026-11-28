/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18007CD20
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800418E4 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x18000E0E0 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C3C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18007D1A0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        IOcclusionBasedApplicationViewPosition **ppPosition)
{
  int ValueW; // eax
  bool v7; // zf
  unsigned int v8; // ebx
  unsigned int v10; // eax
  HRESULT v11; // eax
  IOcclusionBasedApplicationViewPosition *ptr; // rax
  unsigned int v13; // edx
  unsigned int cbSize; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spPosition; // [rsp+48h] [rbp-11h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-9h] BYREF
  unsigned int dwVersion; // [rsp+54h] [rbp-5h] BYREF
  CAutoHandle<HKEY__ *> shkeyAppKey; // [rsp+58h] [rbp-1h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+60h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *ppPosition = 0LL;
  spPosition.ptr_ = 0LL;
  pcbData = 4;
  ValueW = RegGetValueW(
             (HKEY)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable,
             pszAppId,
             L"Version",
             0x10u,
             0LL,
             &dwVersion,
             &pcbData);
  v7 = ValueW == 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    v7 = ValueW == 0;
  }
  if ( v7 )
  {
    if ( dwVersion != 3 )
    {
      ((void (__fastcall *)(DataPersistence::CDataPersistence *, const wchar_t *))this->MarshalInterface)(
        this,
        pszAppId);
      v8 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xE8u,
        "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
        -2147023728);
      goto LABEL_5;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shkeyAppKey);
    v10 = RegOpenKeyExW(
            (HKEY)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable,
            pszAppId,
            0,
            0xF003Fu,
            &shkeyAppKey._obj);
    if ( v10 )
    {
      v13 = 242;
    }
    else
    {
      memset_0(&windowPlacement, 0, sizeof(windowPlacement));
      cbSize = 44;
      v10 = RegQueryValueExW(shkeyAppKey._obj, L"PositionObject", 0LL, 0LL, (LPBYTE)&windowPlacement, &cbSize);
      if ( !v10 )
      {
        if ( cbSize == 44 )
        {
          Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spPosition);
          v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
                  &spPosition.ptr_,
                  &windowPlacement);
          v8 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0xFEu,
              "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
              v11);
          }
          else
          {
            ptr = spPosition.ptr_;
            spPosition.ptr_ = 0LL;
            v8 = 0;
            *ppPosition = ptr;
          }
        }
        else
        {
          v8 = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xFCu,
            "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            -2147019873);
        }
        goto LABEL_12;
      }
      v13 = 251;
    }
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v13,
           "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
           (const char *)v10);
LABEL_12:
    CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkeyAppKey);
    goto LABEL_5;
  }
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         0xE2u,
         "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
         (const char *)(unsigned int)ValueW);
LABEL_5:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spPosition);
  return v8;
}
