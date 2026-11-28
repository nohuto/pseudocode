/*
 * XREFs of ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1803C7478
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1803CA180 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1803CA5C8 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x1803CA6E8 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180085970 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$WrapWithTask@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_c82fda0345a04800e408c63c25663ec5_@@@Z @ 0x1803B7088 (--$WrapWithTask@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall MenuSection::Invoke(__int64 a1, int a2, char *a3)
{
  __int64 v4; // rbx
  __int64 *v5; // rax
  HRESULT v6; // ebx
  char *v8[3]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+48h] [rbp-40h] BYREF
  int v10; // [rsp+50h] [rbp-38h]
  _QWORD v11[4]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8[1] = (char *)-2LL;
  v4 = a1;
  v8[2] = a3;
  v9 = a1;
  v10 = a2;
  std::wstring::wstring((__int64)v11, a3);
  LODWORD(v4) = *(_DWORD *)(v4 + 64);
  v5 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c82fda0345a04800e408c63c25663ec5_>(
         (__int64 *)v8,
         (__int64)&v9);
  v6 = Windows::Internal::ComTaskPool::RunTask(0, 2u, v4, 0, *v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v8);
  std::wstring::_Tidy(v11, 1, 0LL);
  if ( v6 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy(a3, 1, 0LL);
  return (unsigned int)v6;
}
