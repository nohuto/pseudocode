/*
 * XREFs of TraceLoggingIrpIoctlFailedWithStatus @ 0x1C001025C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpGetSetReport @ 0x1C0005720 (HidpGetSetReport.c)
 *     HidpGetDeviceString @ 0x1C0012A34 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C0012B70 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0012C50 (HidpGetMsGenreDescriptor.c)
 *     HidpGetPhysicalDescriptor @ 0x1C0012D18 (HidpGetPhysicalDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x1C0027BAC (HidpGetDeviceDescriptor.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D8C (GetHIDRawReportDescriptor.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIrpIoctlFailedWithStatus(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int16 v5; // [rsp+30h] [rbp-39h] BYREF
  __int16 v6; // [rsp+34h] [rbp-35h] BYREF
  int v7; // [rsp+38h] [rbp-31h] BYREF
  int v8; // [rsp+3Ch] [rbp-2Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-29h] BYREF
  __int16 *v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  __int16 *v12; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  int *v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  int *v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+98h] [rbp+2Fh]

  if ( (unsigned int)dword_1C001F010 > 5 && TlgKeywordOn(a1, a2) )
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
    TlgWrite((TraceLoggingHProvider)v2, &unk_1C001ACF1, v3, v4, 6u, &pData);
  }
}
