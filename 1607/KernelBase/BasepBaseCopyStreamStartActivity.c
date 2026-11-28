/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x18009BAE0
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004920C (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18009E0CC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18009E104 (_TlgWrite.c)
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
    if ( (unsigned int)dword_1801F0190 > 5 )
    {
      if ( TlgKeywordOn(v3, v2) )
        TlgWrite(v4, &unk_1801C6B0D, pRelatedActivityId + 1, pRelatedActivityId, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pRelatedActivityId[2].Data1 = 1;
  }
}
