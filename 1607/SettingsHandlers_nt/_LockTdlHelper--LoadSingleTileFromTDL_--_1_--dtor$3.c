/*
 * XREFs of _LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor$3 @ 0x1802D6946
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LockTdlHelper::LoadSingleTileFromTDL_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)(a2 + 80));
}
