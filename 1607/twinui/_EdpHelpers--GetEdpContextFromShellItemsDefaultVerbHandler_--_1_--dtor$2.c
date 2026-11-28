/*
 * XREFs of _EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler_::_1_::dtor$2 @ 0x1802CF59A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)(a2 + 128));
}
