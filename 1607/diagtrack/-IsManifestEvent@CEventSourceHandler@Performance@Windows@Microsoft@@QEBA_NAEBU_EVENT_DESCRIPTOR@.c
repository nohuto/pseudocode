/*
 * XREFs of ?IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@@@Z @ 0x18007DB08
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x180142B18 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Windows::Performance::CEventSourceHandler::IsManifestEvent(
        Microsoft::Windows::Performance::CEventSourceHandler *this,
        const struct _EVENT_DESCRIPTOR *a2)
{
  __int64 result; // rax

  if ( a2->Id != 0xFFFE )
    return 0LL;
  if ( a2->Task != 0xFFFE )
    return 0LL;
  if ( a2->Opcode != 0xFE )
    return 0LL;
  result = 1LL;
  if ( a2->Version != 1 )
    return 0LL;
  return result;
}
