/*
 * XREFs of _SttExperienceManager::AddMessage_::_1_::dtor$10 @ 0x18044CF6C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SttExperienceManager::AddMessage_::_1_::dtor_10(
        __int64 a1,
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 13);
}
