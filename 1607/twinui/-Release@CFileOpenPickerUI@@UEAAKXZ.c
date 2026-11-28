/*
 * XREFs of ?Release@CFileOpenPickerUI@@UEAAKXZ @ 0x1804698A0
 * Callers:
 *     ?Release@CFileOpenPickerUI@@WCA@EAAKXZ @ 0x1801E8120 (-Release@CFileOpenPickerUI@@WCA@EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@W7EAAKXZ @ 0x1801E8190 (-Release@CFileOpenPickerUI@@W7EAAKXZ.c)
 *     ?Release@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x1801E81A0 (-Release@CFileOpenPickerUI@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerUI::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
