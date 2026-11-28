/*
 * XREFs of ?GetIids@CFileOpenPickerUI@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801091A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerUI::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::GetIids(
           (CFileOpenPickerUI *)(a1 - 40),
           a2,
           a3);
}
