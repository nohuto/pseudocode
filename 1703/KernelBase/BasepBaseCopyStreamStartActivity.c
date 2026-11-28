/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800AD254
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004D3D8 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800ADEC4 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _TlgWrite @ 0x1800150C8 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800AF68C (_TlgKeywordOn.c)
 */

void __fastcall BasepBaseCopyStreamStartActivity(GUID *pRelatedActivityId)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
  {
    EventActivityIdControl(5u, pRelatedActivityId);
    EventActivityIdControl(1u, pRelatedActivityId + 1);
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
        TlgWrite(v2, &unk_1801E92EE, pRelatedActivityId + 1, pRelatedActivityId, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pRelatedActivityId[2].Data1 = 1;
  }
}
