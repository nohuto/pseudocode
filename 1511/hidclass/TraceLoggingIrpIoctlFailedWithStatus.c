/*
 * XREFs of TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DC14
 * Callers:
 *     HidpGetDeviceString @ 0x1C00017A0 (HidpGetDeviceString.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 *     HidpGetSetReport @ 0x1C0005E70 (HidpGetSetReport.c)
 *     HidpGetIndexedString @ 0x1C000F48C (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000F568 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C000F628 (HidpGetPhysicalDescriptor.c)
 *     GetHIDRawReportDescriptor @ 0x1C00208BC (GetHIDRawReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x1C0020C10 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0004268 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D210 (_TlgWrite.c)
 */

void __fastcall TraceLoggingIrpIoctlFailedWithStatus(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int16 v5; // [rsp+30h] [rbp-29h] BYREF
  __int16 v6; // [rsp+34h] [rbp-25h] BYREF
  int v7; // [rsp+38h] [rbp-21h] BYREF
  int v8; // [rsp+3Ch] [rbp-1Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int16 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  int *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C001A010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v5 = *(_WORD *)(v2 + 32);
    else
      v5 = 0;
    if ( v2 )
      v6 = *(_WORD *)(v2 + 34);
    else
      v6 = 0;
    v7 = (int)v4;
    v10 = &v5;
    v12 = &v6;
    v14 = &v7;
    v16 = &v8;
    v8 = (int)v3;
    v11 = 2LL;
    v13 = 2LL;
    v15 = 4LL;
    v17 = 4LL;
    TlgWrite((TraceLoggingHProvider)v2, &unk_1C0016579, v3, v4, 6u, &pData);
  }
}
