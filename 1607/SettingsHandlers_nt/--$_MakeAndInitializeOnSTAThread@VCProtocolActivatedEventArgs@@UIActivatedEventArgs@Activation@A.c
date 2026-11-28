/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_c53dba7a80d47b5fa2bb148adfa29995_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_c53dba7a80d47b5fa2bb148adfa29995_@@@Z @ 0x1801F4C5C
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801F8F8C (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C24C0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_60151e0e22aa9637d69739deff9d4140_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_60151e0e22aa9637d69739deff9d4140_@@@Z @ 0x1801F4C10 (--$WrapWithTask@V_lambda_60151e0e22aa9637d69739deff9d4140_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F6820 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_c53dba7a80d47b5fa2bb148adfa29995_>(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  int v6; // ebx
  _QWORD *v7; // rax
  int v8; // ebx
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+80h] [rbp+28h] BYREF
  int v12; // [rsp+88h] [rbp+30h] BYREF
  __int64 pAptQualifier; // [rsp+90h] [rbp+38h] BYREF
  __int64 v14; // [rsp+98h] [rbp+40h] BYREF

  v12 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v6 = 32;
  else
    v6 = 64;
  v12 = 0;
  v14 = 0LL;
  v10[0] = a4;
  v10[1] = &v14;
  v10[2] = &v12;
  v7 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_60151e0e22aa9637d69739deff9d4140_>(
         &pAptQualifier,
         (__int64)v10);
  v8 = Windows::Internal::ComTaskPool::RunTask(1u, v6 | 1u, 0, 0, *v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pAptQualifier);
  if ( v8 >= 0 )
  {
    v8 = v12;
    if ( v12 >= 0 )
      v8 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v14, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v8;
}
