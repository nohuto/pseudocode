/*
 * XREFs of TraceLoggingGetCollectionDescFailed @ 0x1C00139B8
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpGetSetReport @ 0x1C00059C0 (HidpGetSetReport.c)
 *     HidpGetCollectionDescriptor @ 0x1C0006B90 (HidpGetCollectionDescriptor.c)
 *     HidpRestrictAccess @ 0x1C0006D70 (HidpRestrictAccess.c)
 *     GetCollectionDesc @ 0x1C0007280 (GetCollectionDesc.c)
 *     HidpGetCollectionInformation @ 0x1C0007370 (HidpGetCollectionInformation.c)
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingGetCollectionDescFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int16 v5; // [rsp+30h] [rbp-19h] BYREF
  __int16 v6; // [rsp+34h] [rbp-15h] BYREF
  int v7; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  __int16 *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  int *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0021010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v5 = *(_WORD *)(v2 + 32);
    else
      v5 = 0;
    if ( v2 )
      v6 = *(_WORD *)(v2 + 34);
    else
      v6 = 0;
    v7 = (int)v3;
    v9 = &v5;
    v11 = &v6;
    v13 = &v7;
    v10 = 2LL;
    v12 = 2LL;
    v14 = 4LL;
    TlgWrite((TraceLoggingHProvider)v2, &unk_1C001CA66, v3, v4, 5u, &pData);
  }
}
