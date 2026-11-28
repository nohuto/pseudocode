/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x1801EAD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 136), a2);
}
