/*
 * XREFs of ?UtilIsEdu@@YAJPEAK@Z @ 0x18014A8B0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18014AD9C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UtilIsEdu(unsigned int *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int ActivationFactory; // eax
  __int64 v5; // rdx
  WinRtInitializeWrapper *v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  char v10; // [rsp+31h] [rbp-3Fh]
  __int64 v11; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11 = -2LL;
  v8[0] = 0;
  v2 = RoInitialize(0LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v10 = 1;
    v13 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Profile.EducationSettings",
      0x29u,
      0x28u);
    v9 = 0LL;
    ActivationFactory = RoGetActivationFactory(v13, &GUID_fc53f0ef_4d3e_4e13_9b23_505f4d091e92, &v9);
    v3 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 48LL))(v9, v8);
      v3 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v9);
        *a1 = v8[0];
        v3 = 0;
        goto LABEL_9;
      }
      v5 = 6965LL;
    }
    else
    {
      v5 = 6963LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
      (const char *)(unsigned int)ActivationFactory);
    wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v9);
LABEL_9:
    RoUninitialize(v6);
    return v3;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1B2C,
    (__int64)"onecore\\windows\\feedback\\core\\common\\lib\\utility.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
