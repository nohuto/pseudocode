/*
 * XREFs of ?CompareEvents@PublisherManifestResource@@CAHAEBU_EVENT_DESCRIPTOR@@0@Z @ 0x1800551AC
 * Callers:
 *     ??$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@PublisherManifestResource@@AEAAPEBUEventResource@@AEBU_EVENT_DESCRIPTOR@@PEBU1@1UEventComparator@0@@Z @ 0x180053C08 (--$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@Publish.c)
 * Callees:
 *     memcpy_s @ 0x180055250 (memcpy_s.c)
 */

__int64 __fastcall PublisherManifestResource::CompareEvents(
        const struct _EVENT_DESCRIPTOR *a1,
        const struct _EVENT_DESCRIPTOR *a2)
{
  __int64 result; // rax
  int v5; // esi
  __int64 Destination; // [rsp+30h] [rbp+8h] BYREF

  result = a1->Id - (unsigned int)a2->Id;
  if ( !(_DWORD)result )
  {
    result = a1->Version - (unsigned int)a2->Version;
    if ( !(_DWORD)result )
    {
      memcpy_s(&Destination, 8uLL, &a1->Keyword, 8uLL);
      v5 = HIDWORD(Destination) & 0x800000;
      memcpy_s(&Destination, 8uLL, &a2->Keyword, 8uLL);
      result = v5 - (HIDWORD(Destination) & 0x800000u);
      if ( v5 == (HIDWORD(Destination) & 0x800000) )
      {
        if ( v5 )
          return a1->Opcode - (unsigned int)a2->Opcode;
      }
    }
  }
  return result;
}
