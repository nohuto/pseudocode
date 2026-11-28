/*
 * XREFs of _lambda_a3591665a52ded712d1c3a2203e5d967_::operator() @ 0x18050F960
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18050FE90 (-Run@-$CTaskWrapper@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1802AC734 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18050F218 (--$ActivateInstance@V-$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundat.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18050F494 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_908a857429cd8b0c84eb348ce3ee70da_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_908a857429cd8b0c84eb348ce3ee70da_@@@Z @ 0x18050F618 (--0-$InvokeHelper@U-$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@V_.c)
 */

__int64 __fastcall lambda_a3591665a52ded712d1c3a2203e5d967_::operator()(int *a1)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // edi
  int v5; // edi
  __int64 v6; // rbx
  void *v7; // rax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h] BYREF
  HSTRING v16; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15 = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &v16,
                    L"ContentManagement.ContentManagementService");
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent>>(
         *v2,
         &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_13;
  }
  v5 = *a1;
  v6 = 0LL;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v6 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_908a857429cd8b0c84eb348ce3ee70da_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_908a857429cd8b0c84eb348ce3ee70da_,2>(
           (__int64)v7,
           v5);
  v14 = 0LL;
  v8 = v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 56LL))(
         v8,
         (unsigned int)*a1,
         *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL),
         v6,
         0LL,
         &v14);
  v4 = v9;
  if ( v9 < 0 )
  {
    v12 = 71LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_11;
  }
  v9 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
         v14,
         v10,
         v11);
  v4 = v9;
  if ( v9 < 0 )
  {
    v12 = 72LL;
    goto LABEL_9;
  }
  v4 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v4;
}
