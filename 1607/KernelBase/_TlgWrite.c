/*
 * XREFs of _TlgWrite @ 0x18009E104
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004920C (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18009BAE0 (BasepBaseCopyStreamStartActivity.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800BE7C4 (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

TLG_STATUS __stdcall TlgWrite(
        TraceLoggingHProvider hProvider,
        const void *pEventMetadata,
        LPCGUID pActivityId,
        LPCGUID pRelatedActivityId,
        UINT32 cData,
        EVENT_DATA_DESCRIPTOR *pData)
{
  int v6; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = off_1801F0198;
  v6 = *(unsigned __int16 *)off_1801F0198;
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 2) = v6;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EventWriteTransfer(RegHandle, &EventDescriptor, pActivityId, pRelatedActivityId, cData, pData);
}
