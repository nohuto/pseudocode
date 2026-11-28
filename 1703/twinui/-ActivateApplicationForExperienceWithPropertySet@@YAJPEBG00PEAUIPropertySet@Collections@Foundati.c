/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002EE70
 * Callers:
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1800489E8 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_62cee264d806eb62f1fe05d0110a13b8__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18030A140 (std--_Func_impl_std--_Callable_obj__lambda_62cee264d806eb62f1fe05d0110a13b8__0__std_ea_18030A140.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___ @ 0x18002EFC4 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002F0A4 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800302A0 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        wchar_t *appUserModelId,
        HSTRING__ **arguments,
        const wchar_t *experienceId,
        Windows::Foundation::Collections::IPropertySet *inputPropertySet,
        ActivateApplicationForExperienceOptions options,
        unsigned int *pPID)
{
  int v9; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  wchar_t *pszStringData; // rcx
  __int64 v12; // rax
  Microsoft::WRL::Details::Dummy v13; // r8
  __int64 v14; // rax
  unsigned int v15; // edx
  Windows::Internal::TaskOptions v16; // ecx
  HRESULT v17; // eax
  unsigned int v18; // ebx
  HRESULT v19; // eax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> activatedEventArgs; // [rsp+40h] [rbp-89h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > tileIdParsed; // [rsp+48h] [rbp-81h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_a12138ce69fb1c8e0e7d21482d4e0404> strRef; // [rsp+60h] [rbp-69h] BYREF
  const wchar_t *tileId; // [rsp+70h] [rbp-59h] BYREF
  __int64 v25; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v26[2]; // [rsp+80h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+90h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+B0h] [rbp-19h] BYREF
  void *retaddr; // [rsp+118h] [rbp+4Fh]

  v26[1] = -2LL;
  strRef.tParam1 = arguments;
  memset(&tileIdParsed, 0, sizeof(tileIdParsed));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&tileIdParsed);
  tileIdParsed._cchStringData = -1LL;
  tileIdParsed._cchStringDataCapacity = -1LL;
  v9 = ParseAppUserModelId(appUserModelId, 0LL, &tileIdParsed._pszStringData);
  pszStringData = appUserModelId;
  if ( v9 >= 0 )
    pszStringData = tileIdParsed._pszStringData;
  tileId = pszStringData;
  activatedEventArgs.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &tileId, v10);
  v26[0] = *(_QWORD *)(v12 + 24);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const wchar_t *const *)&strRef, v13);
  v25 = *(_QWORD *)(v14 + 24);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&activatedEventArgs);
  strRef.tParam1 = (HSTRING__ **)&v25;
  strRef.tParam2 = (HSTRING__ **)v26;
  v17 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_a12138ce69fb1c8e0e7d21482d4e0404___(
          v16,
          v15,
          &activatedEventArgs.ptr_,
          &strRef);
  v18 = v17;
  v27.hstr_ = 0LL;
  v28.hstr_ = 0LL;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB9u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v17);
  }
  else
  {
    v19 = ActivateApplicationForExperienceWithPropertySet(
            appUserModelId,
            L"Windows.Launch",
            activatedEventArgs.ptr_,
            experienceId,
            inputPropertySet,
            options,
            pPID);
    v18 = v19;
    if ( v19 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xC2u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v19);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&activatedEventArgs);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&tileIdParsed);
  return v18;
}
