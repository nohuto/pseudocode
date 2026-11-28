/*
 * XREFs of _lambda_908a857429cd8b0c84eb348ce3ee70da_::operator() @ 0x18050F6F8
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_908a857429cd8b0c84eb348ce3ee70da_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIInspectable@@PEAUHSTRING__@@@Z @ 0x18050FB40 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027FA74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1802C542C (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1803DD988 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804B3BC4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18050689C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 */

__int64 __fastcall lambda_908a857429cd8b0c84eb348ce3ee70da_::operator()(_DWORD *a1, __int64 a2, HSTRING a3)
{
  const unsigned __int16 *v5; // rdx
  int v6; // ebx
  __int64 *v8; // rax
  int v9; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // rdi
  const WCHAR *v12; // rbx
  int v13; // eax
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdi
  _BYTE v22[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v23; // [rsp+28h] [rbp-48h] BYREF
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( WindowsIsStringEmpty(a3) )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)v6;
  }
  if ( *a1 == 18 )
  {
    v26 = 0LL;
    v8 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[23])v5);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
           *v8,
           &v26);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v9);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      return (unsigned int)v6;
    }
    v24 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v11 = v26;
    v12 = StringRawBuffer;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, v12);
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, string[0], &v24);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v13);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_23;
    }
    v25 = 0LL;
    v14 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.System.Launcher");
    v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
            *v14,
            &v25);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v15);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      goto LABEL_22;
    }
    v23 = 0LL;
    v16 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 64LL))(v16, v24, &v23);
    v6 = v17;
    if ( v17 < 0 )
    {
      v19 = (unsigned int)v17;
      v20 = 61LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_21;
    }
    v21 = v23;
    v22[0] = 0;
    v6 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
           v23,
           8u,
           v18);
    if ( v6 < 0 || (v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 64LL))(v21, v22), v6 < 0) )
    {
      v19 = (unsigned int)v6;
      v20 = 63LL;
      goto LABEL_20;
    }
    if ( !v22[0] )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x40,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)0x80004005LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  return 0LL;
}
