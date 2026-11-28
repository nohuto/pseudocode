/*
 * XREFs of TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0011A48
 * Callers:
 *     HidpRegisterDeviceInterface @ 0x1C0022820 (HidpRegisterDeviceInterface.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0004268 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D210 (_TlgWrite.c)
 */

void __fastcall TraceLoggingIoRegisterDeviceInterfaceFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r8
  const GUID *v4; // r9
  int v5; // r10d
  __int16 v6; // r11
  __int16 v7; // [rsp+30h] [rbp-29h] BYREF
  __int16 v8; // [rsp+34h] [rbp-25h] BYREF
  int v9; // [rsp+38h] [rbp-21h] BYREF
  int v10; // [rsp+3Ch] [rbp-1Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v12; // [rsp+60h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+Fh]
  __int16 *v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  int *v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  int *v18; // [rsp+90h] [rbp+37h]
  __int64 v19; // [rsp+98h] [rbp+3Fh]

  if ( a1 && (unsigned int)dword_1C001A010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v3 )
      v7 = *(_WORD *)(v3 + 32);
    else
      v7 = v6;
    if ( v3 )
      v8 = *(_WORD *)(v3 + 34);
    else
      v8 = v6;
    v9 = v5;
    v12 = &v7;
    v14 = &v8;
    v16 = &v9;
    v18 = &v10;
    v10 = (int)v4;
    v13 = 2LL;
    v15 = 2LL;
    v17 = 4LL;
    v19 = 4LL;
    TlgWrite(v2, &unk_1C0016926, (LPCGUID)v3, v4, 6u, &pData);
  }
}
