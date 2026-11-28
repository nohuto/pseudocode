/*
 * XREFs of ?GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18012D550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTargetFileRequest::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 16), a2);
}
