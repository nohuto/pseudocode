/*
 * XREFs of _lambda_0b0a76fa5b7aa923b398e75a57473ef6_::operator() @ 0x1802AB438
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_af126475e02bf06518c43e79955caffd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802AD4F0 (-Run@-$CTaskWrapper@V_lambda_af126475e02bf06518c43e79955caffd_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIObjectWithExtensionInfo@Launch@Internal@System@1@@Z @ 0x1802AAA7C (--$ActivateInstance@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@Foundation@Window.c)
 */

__int64 __fastcall lambda_0b0a76fa5b7aa923b398e75a57473ef6_::operator()(_QWORD **a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 *v7; // rbx
  __int64 v8; // rcx
  HSTRING_HEADER v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.System.Internal.Launch.StateRepositorySource",
    0x35u,
    0x34u);
  v2 = v12;
  v3 = v11;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v4 = Windows::Foundation::ActivateInstance<Windows::System::Internal::Launch::IObjectWithExtensionInfo>(v3, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 405LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 56LL))(v12, **a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 406LL;
    goto LABEL_9;
  }
  v7 = a1[1];
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
  v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
         v12,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         v7);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 407LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_11:
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
