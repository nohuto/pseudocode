/*
 * XREFs of _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x1803A6B00
 * Callers:
 *     Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run @ 0x1803A9FB0 (Windows--Internal--COperationLambda1_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1803A9FB0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802F97A4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_8cbbee05a4ec409f77f8a8cd248bbb07___ @ 0x1803A5028 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_8cbbee05a4ec409f77f8a8cd248bbb07___.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x1803A63D8 (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x1803A6990 (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x1803A6A60 (--1CPickerResults@@QEAA@XZ.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x1803A78CC (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1803A7A80 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803A906C (-Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1803BDDB4 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_4409765e03769e21b498f9ed2fa703cf_::operator()(
        __int64 stage,
        HRESULT hr,
        IPickerInitializationInfo *pPickerInitializationInfo,
        CUpdateFilesAsyncVectorViewResult *result,
        CUpdateFilesAsyncVectorViewResult *a5)
{
  HRESULT v6; // ebx
  __int64 v8; // r9
  CPickerInvoker *fInProcOverride; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  CPickerResults results; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-C0h]
  CCallerInformation callerInformation; // [rsp+50h] [rbp-B8h] BYREF
  CPickerParameters params; // [rsp+90h] [rbp-78h] BYREF

  callerInformation.pszPackageFullName = (wchar_t *)-2LL;
  v6 = (int)pPickerInitializationInfo;
  if ( hr == 1 )
  {
    if ( (int)pPickerInitializationInfo >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)&params.contactSelectionMode);
      v6 = (*(__int64 (__fastcall **)(__int64, CONTACT_SELECTION_MODE *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &params.contactSelectionMode);
      if ( v6 >= 0 )
      {
        LOBYTE(params.type) = 0;
        memset(&callerInformation.pszPackageFamilyName, 0, 56);
        v6 = ((__int64 (__fastcall *)(CUpdateFilesAsyncVectorViewResult *, wchar_t **))result->_wpAsyncInfo[4].__vftable)(
               result,
               &callerInformation.pszPackageFamilyName);
        if ( v6 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(CUpdateFilesAsyncVectorViewResult *, CPickerResults *))result->_wpAsyncInfo[5].__vftable)(
                 result,
                 &results);
          if ( v6 >= 0 )
          {
            fInProcOverride = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fInProcOverride);
            *(_QWORD *)&results.cCallbacks = &params.contactSelectionMode;
            results.ppCallbacks = (IStreamedFileDataRequestedCallback **)&callerInformation.pszPackageFamilyName;
            LODWORD(v13) = results.pResults;
            v6 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_8cbbee05a4ec409f77f8a8cd248bbb07___(
                   *(CCachedFileUpdateManager::UpdateFilesAsync::__l11::<lambda_4409765e03769e21b498f9ed2fa703cf>::()::__l17::<lambda_8cbbee05a4ec409f77f8a8cd248bbb07> **)(stage + 8),
                   (CFilePickerInvoker **)&results.cCallbacks,
                   (ITaskService **)&fInProcOverride);
            if ( v6 >= 0 )
            {
              *(_QWORD *)&results.cCallbacks = 0LL;
              LODWORD(results.ppCallbacks) = 0;
              v13 = 0LL;
              v6 = CPickerInvoker::Show(fInProcOverride, *(HWND__ **)stage, (PICKER_RESULTS *)&results.cCallbacks);
              if ( v6 >= 0 )
                v6 = CUpdateFilesAsyncVectorViewResult::Initialize(a5, (const PICKER_RESULTS *)&results.cCallbacks);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(*(_QWORD *)(stage + 8) + 40LL));
              CPickerResults::~CPickerResults((CPickerResults *)&results.cCallbacks);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fInProcOverride);
          }
        }
        CCallerInformation::~CCallerInformation((CCallerInformation *)&callerInformation.pszPackageFamilyName);
      }
      CPickerParameters::Clear((CPickerParameters *)&params.contactSelectionMode);
    }
    return (unsigned int)Windows::Internal::CResultBase::MapErrorIfCanceled(a5, v6);
  }
  if ( hr == 2 )
    return (unsigned int)CAsyncForwarder<CFilePickerInvoker>::Cancel(*(CAsyncForwarder<CFilePickerInvoker> **)(stage + 8));
  return (unsigned int)v6;
}
