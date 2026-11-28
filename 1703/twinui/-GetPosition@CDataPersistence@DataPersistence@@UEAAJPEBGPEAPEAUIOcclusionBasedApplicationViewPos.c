/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180082BC0
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F044 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18002595C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180026A18 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x1800818B0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        IOcclusionBasedApplicationViewPosition **ppPosition)
{
  int ValueW; // eax
  bool v7; // zf
  unsigned int v8; // ebx
  IOcclusionBasedApplicationViewPosition *v9; // rcx
  unsigned int v11; // eax
  HRESULT v12; // eax
  IOcclusionBasedApplicationViewPosition *ptr; // rax
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spPosition; // [rsp+40h] [rbp-19h] BYREF
  unsigned int cbSize; // [rsp+48h] [rbp-11h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-Dh] BYREF
  unsigned int dwVersion; // [rsp+50h] [rbp-9h] BYREF
  CAutoHandle<HKEY__ *> shkeyAppKey; // [rsp+58h] [rbp-1h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+60h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *ppPosition = 0LL;
  spPosition.ptr_ = 0LL;
  pcbData = 4;
  ValueW = RegGetValueW(*(HKEY *)&this->_dwGITCookie, pszAppId, L"Version", 0x10u, 0LL, &dwVersion, &pcbData);
  v7 = ValueW == 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    v7 = ValueW == 0;
  }
  if ( !v7 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           0xE2u,
           "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
           (const char *)(unsigned int)ValueW);
    goto LABEL_5;
  }
  if ( dwVersion == 3 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shkeyAppKey);
    v11 = RegOpenKeyExW(*(HKEY *)&this->_dwGITCookie, pszAppId, 0, 0xF003Fu, &shkeyAppKey._obj);
    if ( v11 )
    {
      v14 = 242;
    }
    else
    {
      memset_0(&windowPlacement, 0, sizeof(windowPlacement));
      cbSize = 44;
      v11 = RegQueryValueExW(shkeyAppKey._obj, L"PositionObject", 0LL, 0LL, (LPBYTE)&windowPlacement, &cbSize);
      if ( !v11 )
      {
        if ( cbSize == 44 )
        {
          Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&spPosition);
          v12 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
                  &spPosition.ptr_,
                  &windowPlacement);
          v8 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0xFEu,
              "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
              v12);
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
        goto LABEL_14;
      }
      v14 = 251;
    }
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v14,
           "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
           (const char *)v11);
LABEL_14:
    CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkeyAppKey);
    goto LABEL_5;
  }
  ((void (__fastcall *)(DataPersistence::CDataPersistence *, const wchar_t *))this->MarshalInterface)(this, pszAppId);
  v8 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xE8u,
    "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    -2147023728);
LABEL_5:
  v9 = spPosition.ptr_;
  if ( spPosition.ptr_ )
  {
    spPosition.ptr_ = 0LL;
    v9->Release(v9);
  }
  return v8;
}
