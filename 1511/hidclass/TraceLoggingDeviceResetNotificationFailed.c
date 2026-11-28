/*
 * XREFs of TraceLoggingDeviceResetNotificationFailed @ 0x1C0014F04
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0014950 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0004268 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D210 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C000E4F8 (_TlgCreateSz.c)
 */

void __fastcall TraceLoggingDeviceResetNotificationFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  int v3; // r8d
  const CHAR *v4; // r9
  TraceLoggingHProvider v5; // rcx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int16 v8; // [rsp+30h] [rbp-29h] BYREF
  __int16 v9; // [rsp+34h] [rbp-25h] BYREF
  int v10; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v12; // [rsp+60h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+Fh]
  __int16 *v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  int *v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C001A010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v9 = *(_WORD *)(v2 + 32);
    else
      v9 = 0;
    if ( v2 )
      v8 = *(_WORD *)(v2 + 34);
    else
      v8 = 0;
    v10 = v3;
    v12 = &v9;
    v13 = 2LL;
    v14 = &v8;
    v15 = 2LL;
    v16 = &v10;
    v17 = 4LL;
    TlgCreateSz(&pDesc, v4);
    TlgWrite(v5, &unk_1C0016CA5, v6, v7, 6u, &pData);
  }
}
