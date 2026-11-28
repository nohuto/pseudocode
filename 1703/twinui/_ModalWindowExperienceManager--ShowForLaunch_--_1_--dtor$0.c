/*
 * XREFs of _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$0 @ 0x180307660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor_0(
        __int64 a1,
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 18);
}
