/*
 * XREFs of ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180490850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x18048B0E0 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CAsyn.c)
 *     ??$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@UIPickerInitializationInfo@@V_lambda_4409765e03769e21b498f9ed2fa703cf_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_4409765e03769e21b498f9ed2fa703cf_@@@Z @ 0x18048B854 (--$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU-$IVectorView@PEAVUpdateFile.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18048F62C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x180490BA0 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_GetOwnerHWND@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@PEAPEAUHWND__@@@Z @ 0x180490D4C (-_GetOwnerHWND@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@PEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCachedFileUpdateManager::UpdateFilesAsync(
        __int64 a1,
        int a2,
        char a3,
        IUnknown *a4,
        struct IInspectable *a5,
        HWND a6)
{
  __int64 *v9; // r12
  CCachedFileUpdateManager *v10; // rcx
  int UpdateItemArray; // edi
  BOOL v12; // eax
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  _DWORD v17[4]; // [rsp+38h] [rbp-28h] BYREF
  HWND v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF

  v9 = (__int64 *)a6;
  *(_QWORD *)a6 = 0LL;
  *(_DWORD *)(a1 - 164) = a2 != 0;
  IUnknown_Set((IUnknown **)(a1 - 184), a4);
  UpdateItemArray = CCachedFileUpdateManager::_CreateUpdateItemArray((CCachedFileUpdateManager *)(a1 - 328), a5);
  if ( UpdateItemArray >= 0 )
  {
    UpdateItemArray = CCachedFileUpdateManager::_GetOwnerHWND(v10, (struct IInspectable *)a4, &a6);
    if ( UpdateItemArray >= 0 )
    {
      v12 = a6 && a3;
      *(_DWORD *)(a1 - 168) = v12;
      Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>>(&v20);
      v13 = v20;
      if ( v20 )
      {
        CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(a1 - 88), 0LL, 0LL);
        v18 = a6;
        v19 = v13;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        if ( a1 == 328 )
          v15 = 0LL;
        else
          v15 = a1 - 328 + 32;
        v17[0] = 1;
        v17[1] = 128;
        v17[2] = 0;
        UpdateItemArray = Windows::Internal::MakeStagedAsyncOperation<CUpdateFilesAsyncVectorViewResult,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *,Windows::Internal::ComTaskPoolHandler,IPickerInitializationInfo,_lambda_4409765e03769e21b498f9ed2fa703cf_>(
                            (__int64)v17,
                            v9,
                            v14,
                            v15,
                            (__int64)&v18);
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      else
      {
        UpdateItemArray = -2147024882;
      }
      if ( v13 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  return (unsigned int)UpdateItemArray;
}
