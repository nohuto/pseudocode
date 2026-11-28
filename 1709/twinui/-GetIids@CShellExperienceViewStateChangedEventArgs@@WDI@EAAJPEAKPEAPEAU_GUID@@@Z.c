/*
 * XREFs of ?GetIids@CShellExperienceViewStateChangedEventArgs@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FCCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceViewStateChangedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CShellExperienceViewStateChangedEventArgs::GetIids(
           (CShellExperienceViewStateChangedEventArgs *)(a1 - 56),
           a2,
           a3);
}
