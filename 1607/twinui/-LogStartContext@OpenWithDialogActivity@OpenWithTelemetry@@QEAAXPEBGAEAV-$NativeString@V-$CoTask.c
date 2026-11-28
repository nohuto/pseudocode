/*
 * XREFs of ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1803954B4
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801AA624 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x180394B18 (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR **a3,
        int a4)
{
  struct OpenWithLogging *v8; // rax
  char v9; // al
  _QWORD *v10; // rcx
  const WCHAR *v11; // rdx
  const struct _TlgProvider_t *v12; // r10
  const void *v13; // rdx
  char IsEmpty; // al
  _QWORD *v15; // rcx
  const WCHAR *v16; // rdx
  _BYTE v18[4]; // [rsp+30h] [rbp-49h] BYREF
  int v19; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE *v22; // [rsp+70h] [rbp-9h]
  int v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+7Ch] [rbp+3h]
  _BYTE v25[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v26; // [rsp+90h] [rbp+17h]
  int v27; // [rsp+98h] [rbp+1Fh]
  int v28; // [rsp+9Ch] [rbp+23h]

  if ( (a4 & 0x10) != 0 )
  {
    v8 = OpenWithLogging::Instance();
    if ( **((_DWORD **)v8 + 1) > 5u )
    {
      LOBYTE(v8) = TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL);
      if ( (_BYTE)v8 )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
        IsEmpty = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3);
        v24 = 0;
        v18[0] = IsEmpty;
        v22 = v18;
        v23 = 1;
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v15) )
          v16 = 0LL;
        else
          v16 = *a3;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v16);
        v13 = &unk_18068CB86;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v8 = OpenWithLogging::Instance();
    if ( **((_DWORD **)v8 + 1) > 5u )
    {
      LOBYTE(v8) = TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL);
      if ( (_BYTE)v8 )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3);
        v24 = 0;
        v18[0] = v9;
        v22 = v18;
        v23 = 1;
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v10) )
          v11 = 0LL;
        else
          v11 = *a3;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v11);
        v13 = &unk_18068CBE4;
LABEL_14:
        v28 = 0;
        v26 = &v19;
        v27 = 4;
        v19 = a4;
        LOBYTE(v8) = TlgWrite(v12, v13, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return (char)v8;
}
