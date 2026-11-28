/*
 * XREFs of TraceLoggingIoAllocateWorkItemFailed @ 0x1C0011FDC
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 *     HidpAddDevice @ 0x1C0027100 (HidpAddDevice.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIoAllocateWorkItemFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C0021010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
      TlgWrite(v2, &unk_1C001C903, v3, v4, 2u, &pData);
  }
}
