/*
 * XREFs of UsbSleepStudy_EventWriteSleepStudyBlocker @ 0x1C0014DB0
 * Callers:
 *     UsbSleepStudy_CsStateChange @ 0x1C0014A9C (UsbSleepStudy_CsStateChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00086B0 (__security_check_cookie.c)
 *     RtlUnicodeStringPrintf @ 0x1C0014930 (RtlUnicodeStringPrintf.c)
 *     Template_cjqzr2jx @ 0x1C00149DC (Template_cjqzr2jx.c)
 */

ULONG __fastcall UsbSleepStudy_EventWriteSleepStudyBlocker(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v9[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v10[2]; // [rsp+70h] [rbp-90h] BYREF
  char v11; // [rsp+80h] [rbp-80h] BYREF

  *(_DWORD *)&DestinationString.Length = 0x2000000;
  DestinationString.Buffer = (wchar_t *)&v11;
  DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: Enter\r\n");
  DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: Context %#p\r\n", (const void *)a1);
  DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: BlockerTotalTime %llu\r\n", a2);
  v10[1] = 0LL;
  v9[1] = 0LL;
  v10[0] = *(_QWORD *)(a1 + 48);
  v9[0] = *(_QWORD *)(a1 + 40);
  v4 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%wZ)", a1 + 56, a1 + 72);
  if ( v4 < 0 )
    DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: Failed RtlUnicodeStringPrintf %#010x\r\n", v4);
  if ( (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
    Template_cjqzr2jx(
      DestinationString.Length,
      v5,
      v6,
      *(_BYTE *)(a1 + 16),
      (__int64)v10,
      DestinationString.Length,
      (__int64)DestinationString.Buffer,
      (__int64)v9,
      a2);
  return DbgPrint("UsbSleepStudy_EventWriteSleepStudyBlocker: Exit\r\n");
}
