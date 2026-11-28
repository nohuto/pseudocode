/*
 * XREFs of UsbSleepStudy_EventWriteSleepStudyBlocker @ 0x1C0009968
 * Callers:
 *     UsbSleepStudy_CsStateChange @ 0x1C000963C (UsbSleepStudy_CsStateChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008DB0 (__security_check_cookie.c)
 *     RtlUnicodeStringPrintf @ 0x1C0008EAC (RtlUnicodeStringPrintf.c)
 *     Template_cjqzr2jx @ 0x1C0009578 (Template_cjqzr2jx.c)
 */

ULONG __fastcall UsbSleepStudy_EventWriteSleepStudyBlocker(_QWORD *a1, __int64 a2, char a3)
{
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v12[2]; // [rsp+70h] [rbp-90h] BYREF
  char v13; // [rsp+80h] [rbp-80h] BYREF

  *(_DWORD *)&DestinationString.Length = 0x2000000;
  DestinationString.Buffer = (wchar_t *)&v13;
  DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: Enter\r\n");
  DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: Context %#p\r\n", a1);
  DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: BlockerTotalTime %llu\r\n", a2);
  v12[1] = 0LL;
  v11[1] = 0LL;
  v12[0] = a1[6];
  v11[0] = a1[5];
  v6 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%wZ)", a1 + 7, a1 + 9);
  if ( v6 < 0 )
    DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: Failed RtlUnicodeStringPrintf %#010x\r\n", v6);
  if ( (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
    Template_cjqzr2jx(
      DestinationString.Length,
      v7,
      v8,
      a3,
      (__int64)v12,
      DestinationString.Length,
      (__int64)DestinationString.Buffer,
      (__int64)v11,
      a2);
  return DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: Exit\r\n");
}
