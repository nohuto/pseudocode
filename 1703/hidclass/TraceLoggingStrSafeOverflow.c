/*
 * XREFs of TraceLoggingStrSafeOverflow @ 0x1C0013894
 * Callers:
 *     HidpGetDeviceFlags @ 0x1C000485C (HidpGetDeviceFlags.c)
 *     HidpAddDevice @ 0x1C00250F0 (HidpAddDevice.c)
 *     HidpQueryIdForClientPdo @ 0x1C0026540 (HidpQueryIdForClientPdo.c)
 *     HidpCreateClientPDOs @ 0x1C0026CB0 (HidpCreateClientPDOs.c)
 *     SetPnpFailureDescription @ 0x1C002BEB0 (SetPnpFailureDescription.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00010E0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingStrSafeOverflow(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const CHAR *v2; // rcx
  int v3; // r8d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  int v6; // [rsp+30h] [rbp-78h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+60h] [rbp-48h] BYREF
  int *v9; // [rsp+70h] [rbp-38h]
  int v10; // [rsp+78h] [rbp-30h]
  int v11; // [rsp+7Ch] [rbp-2Ch]

  if ( (unsigned int)dword_1C001F010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
    {
      v6 = v3;
      TlgCreateSz(&pDesc, v2);
      v11 = 0;
      v9 = &v6;
      v10 = 4;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C001AF2F, v4, v5, 4u, &pData);
    }
  }
}
