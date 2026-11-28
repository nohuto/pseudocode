/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_faea6b891c660376365fea88cb2b00b4_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIProxyModalWindow@1ShellExperienceHelpers@@AEBV_lambda_faea6b891c660376365fea88cb2b00b4_@@@Z @ 0x18040CBC8
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180413200 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@Z @ 0x18040C57C (--$WrapWithTask@V_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,_lambda_faea6b891c660376365fea88cb2b00b4_>(
        int a1,
        unsigned int a2,
        void **a3,
        __int64 a4)
{
  int v7; // ebx
  __int64 *v8; // rax
  HRESULT v9; // ebx
  __int64 v11[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+90h] [rbp+30h] BYREF
  char *pAptType; // [rsp+A0h] [rbp+40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+48h] BYREF

  v13 = a1;
  v11[1] = -2LL;
  *a3 = 0LL;
  if ( CoGetApartmentType((APTTYPE *)&pAptType, &pAptQualifier) < 0 || (_DWORD)pAptType && (_DWORD)pAptType != 3 )
    v7 = 32;
  else
    v7 = 64;
  v13 = 0;
  v11[0] = 0LL;
  v12[0] = a4;
  v12[1] = v11;
  v12[2] = &v13;
  v8 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_a72e40c3b62a9566694cdca9c19318e7_>(&pAptType, (__int64)v12);
  v9 = Windows::Internal::ComTaskPool::RunTask(1u, v7 | 1, a2, 0, *v8, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&pAptType);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = AgileGitPtr::CopyLocal((AgileGitPtr *)v11, &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  return (unsigned int)v9;
}
