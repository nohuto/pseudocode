/*
 * XREFs of _LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor$6 @ 0x18028236E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 88));
}
