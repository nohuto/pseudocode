/*
 * XREFs of ?GetIids@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180128390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceViewStateChangedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CShellExperienceViewStateChangedEventArgs::GetIids(
           (CShellExperienceViewStateChangedEventArgs *)(a1 - 40),
           a2,
           a3);
}
