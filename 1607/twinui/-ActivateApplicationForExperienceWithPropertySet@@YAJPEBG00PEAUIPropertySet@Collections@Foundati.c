/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D5BC
 * Callers:
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180111A88 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804150A0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V-.c)
 *     ?Run@?$CTaskWrapper@V_lambda_8667be63c080218791d998272aab63a8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18041AF70 (-Run@-$CTaskWrapper@V_lambda_8667be63c080218791d998272aab63a8_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_bd53d38317d709571c4354880c55e743_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180420310 (-Run@-$CTaskWrapper@V_lambda_bd53d38317d709571c4354880c55e743_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180151E34 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D718 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_a12138ce69fb1c8e0e7d21482d4e0404_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_a12138ce69fb1c8e0e7d21482d4e0404_@@@Z @ 0x18018D76C (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@A_ea_18018D76C.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v9; // eax
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rdx
  CLaunchActivatedEventArgs *v17; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-81h] BYREF
  __int64 v19; // [rsp+50h] [rbp-79h]
  __int64 v20; // [rsp+58h] [rbp-71h]
  const WCHAR *v21[2]; // [rsp+60h] [rbp-69h] BYREF
  const WCHAR *v22; // [rsp+70h] [rbp-59h] BYREF
  PVOID Reserved1; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v24[2]; // [rsp+80h] [rbp-49h] BYREF
  HSTRING_HEADER v25; // [rsp+90h] [rbp-39h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-21h]
  HSTRING_HEADER v27; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v24[1] = -2LL;
  v21[0] = a2;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  v9 = ParseAppUserModelId(a1, 0LL, &v18);
  v10 = (unsigned __int16 *)a1;
  if ( v9 >= 0 )
    v10 = v18;
  v22 = (const WCHAR *)v10;
  v17 = 0LL;
  v24[0] = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v22)[1].Reserved.Reserved1;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, v21)[1].Reserved.Reserved1;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v17);
  v21[0] = (const WCHAR *)&Reserved1;
  v21[1] = (const WCHAR *)v24;
  v13 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_a12138ce69fb1c8e0e7d21482d4e0404_>(
          v12,
          v11,
          &v17,
          v21);
  v14 = v13;
  v26 = 0LL;
  v28 = 0LL;
  if ( v13 < 0 )
  {
    v16 = 185LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_5;
  }
  v13 = ActivateApplicationForExperienceWithPropertySet(a1, L"Windows.Launch", v17, a3, a4, a5, a6);
  v14 = v13;
  if ( v13 < 0 )
  {
    v16 = 194LL;
    goto LABEL_8;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return v14;
}
