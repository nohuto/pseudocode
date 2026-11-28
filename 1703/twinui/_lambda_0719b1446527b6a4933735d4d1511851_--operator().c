/*
 * XREFs of _lambda_0719b1446527b6a4933735d4d1511851_::operator() @ 0x180127294
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x18004234C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_0719b1446527b6a4933735d4d1511851_::operator()(__int64 a1)
{
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers *ptr; // rbx
  __int64 v8; // rax
  unsigned __int8 isExtOrUriSchemeRecommended; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int8 isAppDefaultsRestricted[7]; // [rsp+21h] [rbp-3Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers> appDefaultHelper; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  appDefaultHelper.ptr_ = 0LL;
  v13.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v13,
    RuntimeClass_Windows_Internal_ApplicationDefaults_ApplicationDefaultHelpers,
    0x3Fu,
    0x3Eu);
  hstr = v13.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appDefaultHelper);
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_53bfea3d_86f7_48b5_af54_2130b3727357, &appDefaultHelper);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    ptr = appDefaultHelper.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const wchar_t **)(*(_QWORD *)a1 + 336LL), v4);
    ActivationFactory = ptr->IsExtOrUriSchemeRecommended(ptr, *(HSTRING__ **)(v8 + 24), &isExtOrUriSchemeRecommended);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      if ( isExtOrUriSchemeRecommended )
      {
        ActivationFactory = appDefaultHelper.ptr_->get_AreAppDefaultsRestricted(
                              appDefaultHelper.ptr_,
                              isAppDefaultsRestricted);
        v5 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          v6 = 884;
          goto LABEL_8;
        }
        if ( isAppDefaultsRestricted[0] )
        {
          *(_DWORD *)(*(_QWORD *)a1 + 532LL) |= 0x1000u;
          *(_DWORD *)(*(_QWORD *)a1 + 504LL) |= 0x40u;
          *(_DWORD *)(*(_QWORD *)a1 + 504LL) &= ~1u;
        }
      }
      v5 = 0;
      goto LABEL_12;
    }
    v6 = 880;
  }
  else
  {
    v6 = 878;
  }
LABEL_8:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    ActivationFactory);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appDefaultHelper);
  return v5;
}
