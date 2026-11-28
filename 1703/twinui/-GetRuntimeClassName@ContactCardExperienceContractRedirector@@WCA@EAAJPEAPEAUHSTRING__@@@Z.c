/*
 * XREFs of ?GetRuntimeClassName@ContactCardExperienceContractRedirector@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012B280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ContactCardExperienceContractRedirector::GetRuntimeClassName(__int64 a1, HSTRING__ **a2)
{
  return CContactManagerBroker::GetRuntimeClassName(
           (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)(a1 - 32),
           a2);
}
