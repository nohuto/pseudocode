/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x18009CD24
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x180047844 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18009EE08 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18009EE40 (_TlgWrite.c)
 */

void __fastcall BasepBaseCopyStreamStartActivity(GUID *pRelatedActivityId)
{
  ULONGLONG v2; // rdx
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
  {
    EventActivityIdControl(5u, pRelatedActivityId);
    EventActivityIdControl(1u, pRelatedActivityId + 1);
    if ( (unsigned int)dword_1801BF220 > 5 )
    {
      if ( TlgKeywordOn(v3, v2) )
        TlgWrite(v4, &unk_180196A24, pRelatedActivityId + 1, pRelatedActivityId, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pRelatedActivityId[2].Data1 = 1;
  }
}
