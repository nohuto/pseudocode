/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800AED14
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18007103C (BasepCopyEncryptionIfNeeded.c)
 *     BasepGetEdpFileCopyAction @ 0x1800AFC74 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

ULONG __fastcall BasepBaseCopyStreamStartActivity(GUID *pRelatedActivityId)
{
  ULONG result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
  {
    EventActivityIdControl(5u, pRelatedActivityId);
    result = EventActivityIdControl(1u, pRelatedActivityId + 1);
    if ( dword_1802303E0 > 5u && (qword_1802303F0 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1802303F8 & 0x400000000000LL) == qword_1802303F8 )
        result = TlgWrite(
                   (TraceLoggingHProvider)&dword_1802303E0,
                   &unk_1802002E3,
                   pRelatedActivityId + 1,
                   pRelatedActivityId,
                   2u,
                   (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pRelatedActivityId[2].Data1 = 1;
  }
  return result;
}
