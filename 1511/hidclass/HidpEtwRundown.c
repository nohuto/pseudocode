/*
 * XREFs of HidpEtwRundown @ 0x1C000F334
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C000CB60 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     TemplateEventDescriptor @ 0x1C000F724 (TemplateEventDescriptor.c)
 *     Template_phhhqb @ 0x1C000F744 (Template_phhhqb.c)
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
    TemplateEventDescriptor(v0, &HIDCLASS_ETW_EVENT_RUNDOWN_START, &v7);
  v1 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  Next = WPP_MAIN_CB.Dpc.DpcListEntry.Next;
  v4 = v1;
  while ( Next )
  {
    if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      Template_phhhqb(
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
    return TemplateEventDescriptor(v5, &HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, &v7);
  return result;
}
