/*
 * XREFs of HidpEtwRundown @ 0x1C000FB20
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C000CFF0 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     TemplateEventDescriptor @ 0x1C000FF10 (TemplateEventDescriptor.c)
 *     Template_phhhqb @ 0x1C000FF30 (Template_phhhqb.c)
 */

__int64 HidpEtwRundown()
{
  __int64 v0; // rcx
  KIRQL v1; // al
  int v2; // edx
  unsigned __int64 ProcessorHistory; // rbx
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
  ProcessorHistory = WPP_MAIN_CB.Dpc.ProcessorHistory;
  v4 = v1;
  while ( ProcessorHistory )
  {
    if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
      Template_phhhqb(
        *(_DWORD *)(ProcessorHistory + 72),
        v2,
        (unsigned int)&v7,
        *(_QWORD *)ProcessorHistory,
        *(_WORD *)(ProcessorHistory + 32),
        *(_WORD *)(ProcessorHistory + 34),
        *(_WORD *)(ProcessorHistory + 36),
        *(_DWORD *)(ProcessorHistory + 72),
        *(_QWORD *)(ProcessorHistory + 64));
    ProcessorHistory = *(_QWORD *)(ProcessorHistory + 424);
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v4);
  result = WPP_MAIN_CB.AlignmentRequirement;
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    return TemplateEventDescriptor(v5, &HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, &v7);
  return result;
}
