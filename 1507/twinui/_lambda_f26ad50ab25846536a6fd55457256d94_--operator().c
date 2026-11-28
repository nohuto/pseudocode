/*
 * XREFs of _lambda_f26ad50ab25846536a6fd55457256d94_::operator() @ 0x1804AE90C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f26ad50ab25846536a6fd55457256d94_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804AEDB0 (-Run@-$CTaskWrapper@V_lambda_f26ad50ab25846536a6fd55457256d94_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1801CF078 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$ActivateInstance@UIProcessCreativeEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIProcessCreativeEvent@ContentManagement@@@Z @ 0x1804AE314 (--$ActivateInstance@UIProcessCreativeEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804AE650 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_b8148f786d1bcd5caf39e70a06c0084a_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_b8148f786d1bcd5caf39e70a06c0084a_@@@Z @ 0x1804AE7FC (--0-$InvokeHelper@U-$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@V_.c)
 */

__int64 __fastcall lambda_f26ad50ab25846536a6fd55457256d94_::operator()(unsigned int *a1)
{
  HSTRING v2; // rbx
  int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rbx
  void *v6; // rax
  __int64 v7; // r14
  int v8; // eax
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v14 = 0LL;
  v2 = *Windows::Internal::StringReference::StringReference(&string, L"ContentManagement.ContentManagementService");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v3 = Windows::Foundation::ActivateInstance<ContentManagement::IProcessCreativeEvent>((__int64)v2, &v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_13;
  }
  v5 = 0LL;
  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v5 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_b8148f786d1bcd5caf39e70a06c0084a_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_b8148f786d1bcd5caf39e70a06c0084a_,2>((__int64)v6);
  v13 = 0LL;
  v7 = v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 56LL))(
         v7,
         *a1,
         *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL),
         v5,
         0LL,
         &v13);
  v4 = v8;
  if ( v8 < 0 )
  {
    v11 = 35LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_11;
  }
  v8 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
         v13,
         v9,
         v10);
  v4 = v8;
  if ( v8 < 0 )
  {
    v11 = 36LL;
    goto LABEL_9;
  }
  v4 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v4;
}
