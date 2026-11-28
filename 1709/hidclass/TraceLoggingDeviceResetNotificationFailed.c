/*
 * XREFs of TraceLoggingDeviceResetNotificationFailed @ 0x1C001A21C
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0019BF0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00010DC (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingDeviceResetNotificationFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  TraceLoggingHProvider v3; // rcx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  __int16 v6; // [rsp+30h] [rbp-29h] BYREF
  __int16 v7; // [rsp+34h] [rbp-25h] BYREF
  int v8; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int16 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0021010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v6 = *(_WORD *)(v2 + 32);
    else
      v6 = 0;
    if ( v2 )
      v7 = *(_WORD *)(v2 + 34);
    else
      v7 = 0;
    v8 = -1073741823;
    v10 = &v6;
    v11 = 2LL;
    v12 = &v7;
    v13 = 2LL;
    v14 = &v8;
    v15 = 4LL;
    TlgCreateSz(&pDesc, "Device being removed");
    TlgWrite(v3, &unk_1C001CEDD, v4, v5, 6u, &pData);
  }
}
