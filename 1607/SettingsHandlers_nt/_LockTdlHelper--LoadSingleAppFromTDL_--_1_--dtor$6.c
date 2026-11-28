/*
 * XREFs of _LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor$6 @ 0x1802D6431
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LockTdlHelper::LoadSingleAppFromTDL_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)(a2 + 80));
}
