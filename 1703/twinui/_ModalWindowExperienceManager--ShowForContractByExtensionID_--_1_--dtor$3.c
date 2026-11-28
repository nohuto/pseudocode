/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$3 @ 0x180307248
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor_3(
        __int64 a1,
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 25);
}
