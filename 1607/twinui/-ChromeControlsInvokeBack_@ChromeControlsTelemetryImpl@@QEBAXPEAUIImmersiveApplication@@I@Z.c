/*
 * XREFs of ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x18059CBDC
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAJJ@Z @ 0x1803030E0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAJJ@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(
        ChromeControlsTelemetryImpl *this,
        struct IImmersiveApplication *a2,
        int a3)
{
  struct WindowManagementLogging *v4; // rax
  TraceLoggingHProvider v5; // r10
  LPCWSTR pwsz; // [rsp+30h] [rbp-19h] BYREF
  __int64 v7; // [rsp+38h] [rbp-11h]
  __int64 v8; // [rsp+40h] [rbp-9h]
  _BYTE pData[32]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v10[16]; // [rsp+70h] [rbp+27h] BYREF
  int *v11; // [rsp+80h] [rbp+37h]
  int v12; // [rsp+88h] [rbp+3Fh]
  int v13; // [rsp+8Ch] [rbp+43h]
  int v14; // [rsp+C0h] [rbp+77h] BYREF

  v14 = a3;
  pwsz = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v7 = -1LL;
  v8 = -1LL;
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, LPCWSTR *))(*(_QWORD *)a2 + 32LL))(a2, &pwsz) >= 0 )
  {
    v4 = WindowManagementLogging::Instance();
    if ( **((_DWORD **)v4 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, pwsz);
        v13 = 0;
        v11 = &v14;
        v12 = 4;
        TlgWrite(v5, &unk_1806A344B, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
