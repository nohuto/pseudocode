/*
 * XREFs of _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x18048CBB8
 * Callers:
 *     ?Run@?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_4409765e03769e21b498f9ed2fa703cf_@@@Internal@Windows@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1804900E0 (-Run@-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_4409765e03769e21b498f9ed2fa703cf_@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x1801E8AD0 (--0CPickerParameters@@QEAA@XZ.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1804065A0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ??$BeginInvoke@V_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x18048ACD8 (--$BeginInvoke@V_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x18048C9AC (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x18048CAB4 (--1CPickerResults@@QEAA@XZ.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18048DB64 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18048DD08 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x18048F3B4 (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1804A50B0 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_4409765e03769e21b498f9ed2fa703cf_::operator()(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 *a5)
{
  int v6; // ebx
  __int64 v8; // r9
  CPickerInvoker *v11; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE *v13; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h]
  _BYTE v16[56]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+88h] [rbp-80h]
  char v18; // [rsp+90h] [rbp-78h]
  _BYTE v19[192]; // [rsp+98h] [rbp-70h] BYREF

  *(_QWORD *)v16 = -2LL;
  v6 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v19);
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v19);
      if ( v6 >= 0 )
      {
        v18 = 0;
        memset(&v16[8], 0, 48);
        v17 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 32LL))(a4, &v16[8]);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v12);
          if ( v6 >= 0 )
          {
            v11 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
            v13 = v19;
            v14 = &v16[8];
            LODWORD(v15) = v12;
            v6 = CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_>(
                   *(_QWORD *)(a1 + 8),
                   (__int64)&v13,
                   (__int64 *)&v11);
            if ( v6 >= 0 )
            {
              v13 = 0LL;
              LODWORD(v14) = 0;
              v15 = 0LL;
              v6 = CPickerInvoker::Show(v11, *(HWND *)a1, (struct PICKER_RESULTS *)&v13);
              if ( v6 >= 0 )
              {
                v6 = 0;
                if ( v13 )
                {
                  v6 = CMarshaledInterface::Marshal(
                         a5 + 6,
                         (__int64)&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                         (__int64)v13,
                         1);
                  if ( v6 >= 0 )
                    v6 = CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
                           (CPickerResultWithMarshaledCallbacks *)a5,
                           (const struct PICKER_RESULTS *)&v13);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 8) + 40LL));
              CPickerResults::~CPickerResults((CPickerResults *)&v13);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          }
        }
        CCallerInformation::~CCallerInformation((LPVOID *)&v16[8]);
      }
      CPickerParameters::Clear((CPickerParameters *)v19);
    }
    return (unsigned int)Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)a5, v6);
  }
  if ( a2 == 2 )
    return (unsigned int)CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)(a1 + 8));
  return (unsigned int)v6;
}
