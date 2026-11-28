/*
 * XREFs of McGenControlCallbackV2 @ 0x1C0025D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TemplateEventDescriptor @ 0x1C003ECC8 (TemplateEventDescriptor.c)
 *     Template_phzr1 @ 0x1C00419F8 (Template_phzr1.c)
 */

void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  unsigned int v8; // r9d
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  int v13; // ecx
  __int64 *i; // rbx
  __int64 v15; // rcx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  if ( !CallbackContext )
    return;
  if ( !ControlCode )
  {
    v12 = *((_WORD *)CallbackContext + 21);
    *((_DWORD *)CallbackContext + 9) = 0;
    *((_BYTE *)CallbackContext + 40) = 0;
    *((_QWORD *)CallbackContext + 2) = 0LL;
    *((_QWORD *)CallbackContext + 3) = 0LL;
    if ( !v12 )
      return;
    memset(*((void **)CallbackContext + 6), 0, 4LL * ((v12 - 1) / 32 + 1));
LABEL_18:
    if ( ControlCode != 1 )
      return;
    goto LABEL_11;
  }
  if ( ControlCode != 1 )
    goto LABEL_18;
  *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
  v8 = 0;
  *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
  *((_BYTE *)CallbackContext + 40) = Level;
  for ( *((_DWORD *)CallbackContext + 9) = 1; v8 < *((unsigned __int16 *)CallbackContext + 21); ++v8 )
  {
    v9 = *((_BYTE *)CallbackContext + 40);
    v10 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v8);
    if ( *(_BYTE *)(v8 + *((_QWORD *)CallbackContext + 8)) > v9 && v9
      || v10
      && ((v10 & *((_QWORD *)CallbackContext + 2)) == 0
       || (v10 & *((_QWORD *)CallbackContext + 3)) != *((_QWORD *)CallbackContext + 3)) )
    {
      *(_DWORD *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v8 >> 5)) &= ~(1 << (v8 & 0x1F));
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v8 >> 5)) |= 1 << (v8 & 0x1F);
    }
  }
LABEL_11:
  *(_QWORD *)&ActivityId.Data1 = 0LL;
  *(_QWORD *)ActivityId.Data4 = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
  {
    TemplateEventDescriptor(v11, &NTFS_ETW_EVENT_RUNDOWN_START, &ActivityId);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80) != 0 )
    {
      ExAcquireResourceSharedLite(&Resource, 1u);
      for ( i = (__int64 *)qword_1C007EE58; i != &qword_1C007EE58; i = (__int64 *)*i )
      {
        if ( *((_WORD *)i - 4) != 1824 && (Microsoft_Windows_NtfsEnableBits & 0x80) != 0 )
          Template_phzr1(
            v13,
            *((_WORD *)i + 3956) >> 1,
            (unsigned int)&ActivityId,
            (_DWORD)i - 8,
            *((_WORD *)i + 3956) >> 1,
            i[990]);
      }
      ExReleaseResourceLite(&Resource);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x80) != 0 )
        TemplateEventDescriptor(v15, &NTFS_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId);
    }
  }
}
