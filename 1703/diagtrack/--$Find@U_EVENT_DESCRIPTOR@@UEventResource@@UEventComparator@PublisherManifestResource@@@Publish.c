/*
 * XREFs of ??$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@PublisherManifestResource@@AEAAPEBUEventResource@@AEBU_EVENT_DESCRIPTOR@@PEBU1@1UEventComparator@0@@Z @ 0x180053C08
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800537CC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ?CompareEvents@PublisherManifestResource@@CAHAEBU_EVENT_DESCRIPTOR@@0@Z @ 0x1800551AC (-CompareEvents@PublisherManifestResource@@CAHAEBU_EVENT_DESCRIPTOR@@0@Z.c)
 */

unsigned __int64 __fastcall PublisherManifestResource::Find<_EVENT_DESCRIPTOR,EventResource,PublisherManifestResource::EventComparator>(
        __int64 a1,
        const struct _EVENT_DESCRIPTOR *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  int v7; // eax

  v4 = a4;
  v5 = a3;
  if ( a3 >= a4 )
    return 0LL;
  while ( 1 )
  {
    v7 = PublisherManifestResource::CompareEvents(
           a2,
           (const struct _EVENT_DESCRIPTOR *)(v5 + 48 * ((unsigned __int64)((__int64)(v4 - v5) / 48) >> 1)));
    if ( !v7 )
      break;
    if ( v7 >= 0 )
      v5 += 48 * ((unsigned __int64)((__int64)(v4 - v5) / 48) >> 1) + 48;
    else
      v4 = v5 + 48 * ((unsigned __int64)((__int64)(v4 - v5) / 48) >> 1);
    if ( v5 >= v4 )
      return 0LL;
  }
  return v5 + 48 * ((unsigned __int64)((__int64)(v4 - v5) / 48) >> 1);
}
