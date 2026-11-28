/*
 * XREFs of HidpEtwRundown @ 0x1C00128B8
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C000F0C0 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 *     McTemplateK0 @ 0x1C0013670 (McTemplateK0.c)
 *     McTemplateK0phhhqb @ 0x1C00136B0 (McTemplateK0phhhqb.c)
 */

__int64 HidpEtwRundown()
{
  __int64 v0; // rcx
  KIRQL v1; // al
  int v2; // edx
  _SINGLE_LIST_ENTRY *Next; // rbx
  KIRQL v4; // di
  __int64 v5; // rcx
  __int64 result; // rax
  GUID v7; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)&v7.Data1 = 0LL;
  *(_QWORD *)v7.Data4 = 0LL;
  EtwActivityIdControl(3u, &v7);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0(v0, &HIDCLASS_ETW_EVENT_RUNDOWN_START, &v7);
  v1 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  Next = WPP_MAIN_CB.Dpc.DpcListEntry.Next;
  v4 = v1;
  while ( Next )
  {
    if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      McTemplateK0phhhqb(
        Next[9].Next,
        v2,
        (unsigned int)&v7,
        Next->Next,
        (char)Next[4].Next,
        WORD1(Next[4].Next),
        WORD2(Next[4].Next),
        Next[9].Next,
        (__int64)Next[8].Next);
    Next = Next[53].Next;
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v4);
  result = WPP_MAIN_CB.AlignmentRequirement;
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    return McTemplateK0(v5, &HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, &v7);
  return result;
}
