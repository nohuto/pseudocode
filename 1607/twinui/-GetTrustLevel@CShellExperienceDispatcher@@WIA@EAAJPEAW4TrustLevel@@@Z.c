/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1801EAD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 128), a2);
}
