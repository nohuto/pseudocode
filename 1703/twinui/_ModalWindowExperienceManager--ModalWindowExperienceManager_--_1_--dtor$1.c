/*
 * XREFs of _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$1 @ 0x18013F39A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)(*(_QWORD *)(a2 + 80) + 192LL));
}
