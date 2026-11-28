/*
 * XREFs of ??$MakeMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_1557b568467da937f4bafa05ec959953_@@@Z @ 0x180423834
 * Callers:
 *     ?TogglePPIAllUpView@CPPIAllUpViewService@@UEAAJPEAUHMONITOR__@@@Z @ 0x180423A80 (-TogglePPIAllUpView@CPPIAllUpViewService@@UEAAJPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@AEBV_lambda_1557b568467da937f4bafa05ec959953_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@@12@AEBV_lambda_1557b568467da937f4bafa05ec959953_@@@Z @ 0x1804237A4 (--$Make@V-$CMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@AEBV_lamb.c)
 */

__int64 __fastcall MakeMultitaskingViewTaskCallback<_lambda_1557b568467da937f4bafa05ec959953_>(__int64 *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v4 = Microsoft::WRL::Details::Make<CMultitaskingViewTaskCallback<_lambda_1557b568467da937f4bafa05ec959953_>,_lambda_1557b568467da937f4bafa05ec959953_ const &>(
         &v10,
         a2);
  if ( *v4 )
  {
    v5 = *v4 + 24LL;
    v9 = v5;
  }
  else
  {
    v5 = 0LL;
    v9 = 0LL;
  }
  *v4 = 0LL;
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    v9 = 0LL;
    *a1 = v5;
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  return v3;
}
