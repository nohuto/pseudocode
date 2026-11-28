/*
 * XREFs of ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x180449484
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180449078 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1800A4200 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StoreFrontHelper::ResumeApp(
        StoreFrontHelper *this,
        const wchar_t *packageFullName,
        const wchar_t *a3)
{
  HRESULT Instance; // eax
  int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  int v10; // eax
  LONG v11; // eax
  bool v12; // sf
  BYTE *v13; // rax
  const wchar_t **v14; // rdi
  LONG PackageApplicationIds; // eax
  unsigned int pid; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPackageDebugSettings> packageDebugSettings; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationManager> activationManager; // [rsp+40h] [rbp-10h] BYREF
  _PACKAGE_INFO_REFERENCE *infoReference; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  StoreFrontHelper *idCount; // [rsp+70h] [rbp+20h] BYREF
  const wchar_t *bufferSize; // [rsp+80h] [rbp+30h] BYREF
  PACKAGE_EXECUTION_STATE executionState; // [rsp+88h] [rbp+38h] BYREF

  bufferSize = a3;
  idCount = this;
  packageDebugSettings.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageDebugSettings);
  Instance = CoCreateInstance(
               &CLSID_PackageDebugSettings,
               0LL,
               1u,
               &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
               (LPVOID *)&packageDebugSettings.ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = Instance;
    v7 = 188;
LABEL_28:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      v6);
    goto LABEL_10;
  }
  v8 = packageDebugSettings.ptr_->GetPackageExecutionState(packageDebugSettings.ptr_, packageFullName, &executionState);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = v8;
    v7 = 191;
    goto LABEL_28;
  }
  if ( executionState == PES_UNKNOWN )
  {
LABEL_13:
    infoReference = 0LL;
    v11 = OpenPackageInfoByFullName(packageFullName, 0, &infoReference);
    v12 = v11 < 0;
    if ( v11 > 0 )
      v12 = 1;
    if ( !v12 )
    {
      LODWORD(bufferSize) = 0;
      v5 = -2147418113;
      if ( GetPackageApplicationIds(infoReference, (UINT32 *)&bufferSize, 0LL, (UINT32 *)&idCount) == 122 )
      {
        v13 = (BYTE *)CoTaskMemAlloc((unsigned int)bufferSize);
        v14 = (const wchar_t **)v13;
        if ( v13 )
        {
          PackageApplicationIds = GetPackageApplicationIds(
                                    infoReference,
                                    (UINT32 *)&bufferSize,
                                    v13,
                                    (UINT32 *)&idCount);
          v5 = PackageApplicationIds;
          if ( PackageApplicationIds > 0 )
            v5 = (unsigned __int16)PackageApplicationIds | 0x80070000;
          if ( v5 >= 0 && (_DWORD)idCount )
          {
            activationManager.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
            v5 = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                   (LPVOID *)&activationManager.ptr_);
            if ( v5 >= 0 )
            {
              StoreFrontHelperTelemetry::TraceLoggingInfo(
                (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"ResumeApp - launching %ws",
                *v14);
              v5 = activationManager.ptr_->ActivateApplication(activationManager.ptr_, *v14, 0LL, AO_NONE, &pid);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
          }
          CoTaskMemFree(v14);
        }
      }
      ClosePackageInfo(infoReference);
      if ( v5 < 0 )
      {
        v6 = v5;
        v7 = 233;
        goto LABEL_28;
      }
    }
    goto LABEL_9;
  }
  if ( executionState <= PES_RUNNING )
    goto LABEL_9;
  if ( executionState > PES_SUSPENDED )
  {
    if ( executionState != PES_TERMINATED )
      goto LABEL_9;
    goto LABEL_13;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo(
    (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"ResumeApp - resuming %ws",
    packageFullName);
  v10 = packageDebugSettings.ptr_->Resume(packageDebugSettings.ptr_, packageFullName);
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = v10;
    v7 = 198;
    goto LABEL_28;
  }
LABEL_9:
  v5 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageDebugSettings);
  return (unsigned int)v5;
}
