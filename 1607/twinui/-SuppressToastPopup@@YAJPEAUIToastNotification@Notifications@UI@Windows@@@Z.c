/*
 * XREFs of ?SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1805159BC
 * Callers:
 *     ??$CreateAndShowNotification@V_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@Z @ 0x180510740 (--$CreateAndShowNotification@V_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@@YAJAEBUSOFTLANDING_NO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SuppressToastPopup(struct Windows::UI::Notifications::IToastNotification *a1)
{
  int v2; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v2 = (**(__int64 (__fastcall ***)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *))a1)(
         a1,
         &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
         &v8);
  v4 = v2;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = 1;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, v3);
    v4 = v2;
    if ( v2 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 303LL;
  }
  else
  {
    v5 = 299LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
