/*
 * XREFs of _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x180520B60
 * Callers:
 *     ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@Z @ 0x180523D60 (-Run@-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x1801E8AD0 (--0CPickerParameters@@QEAA@XZ.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1802D01C0 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1802D2558 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1804065A0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18048DB64 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18048DD08 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x18048DF28 (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1804903A8 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     ??$BeginInvoke@V_lambda_5a99f773e0db24828f9eea8195ed60ac_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_5a99f773e0db24828f9eea8195ed60ac_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x18051F4C0 (--$BeginInvoke@V_lambda_5a99f773e0db24828f9eea8195ed60ac_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x18051F680 (--$CreateRefCountedObj@VCCallerInformation@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInforma.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x180524B30 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 *     SHLoadLibraryFromItem @ 0x180524D2C (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_7fcf3782870838d873d2019922978636_::operator()(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int Owner; // edi
  struct IShellItem *v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rax
  const unsigned __int16 **v12; // rcx
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r12
  __int64 v18; // rdx
  int v19; // eax
  HWND v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 **v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[192]; // [rsp+60h] [rbp-A0h] BYREF

  Owner = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v26);
      Owner = CStorageLibraryUI::s_InitializePickerParams(v9, (struct CPickerParameters *)v26);
      if ( Owner >= 0 )
      {
        CreateRefCountedObj<CCallerInformation>((__int64 *)&v24);
        v10 = (__int64)v24;
        if ( v24 )
        {
          v11 = *(_QWORD *)(a1 + 40);
          if ( v11 )
            v12 = (const unsigned __int16 **)(v11 + 8);
          else
            v12 = 0LL;
          CCallerInformation::CopyTo(v12, v24 + 1);
          v23 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          v25 = v10;
          v24 = (unsigned __int16 **)v26;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v25);
          Owner = CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_5a99f773e0db24828f9eea8195ed60ac_>(
                    *(_QWORD *)a1,
                    (__int64)&v24,
                    &v23);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          if ( Owner >= 0 )
          {
            Owner = Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 8), &v21);
            if ( Owner >= 0 )
            {
              v22 = 0LL;
              v24 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
              Owner = CFilePickerInvoker::ShowAndPickSingle(v23, v21, v13, &v22, &v24);
              if ( Owner >= 0 && v22 )
              {
                v21 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                Owner = SHLoadLibraryFromItem(a4, v14, v15, &v21);
                if ( Owner >= 0 )
                {
                  Owner = (*(__int64 (__fastcall **)(HWND, __int64))(*(_QWORD *)v21 + 40LL))(v21, v22);
                  if ( Owner >= 0 )
                  {
                    Owner = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v21 + 136LL))(v21);
                    if ( Owner >= 0 )
                    {
                      v17 = v22;
                      v18 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
                      *(_DWORD *)(a5 + 48) = 7;
                      Owner = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                a5 + 56,
                                v18,
                                0xFFFFFFFFFFFFFFFFuLL,
                                v16);
                      if ( Owner >= 0 )
                        Owner = CMarshaledInterface::Marshal(
                                  (__int64 *)(a5 + 32),
                                  (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  v17,
                                  1);
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 40LL));
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        else
        {
          Owner = -2147024882;
        }
      }
      CPickerParameters::Clear((CPickerParameters *)v26);
    }
  }
  else if ( a2 == 2 )
  {
    Owner = CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)a1);
  }
  v19 = Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)(a5 + 8), Owner);
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           a1 + 8,
           a2,
           v19,
           (__int64 *)((a5 + 8) & -(__int64)(a5 != 0)));
}
