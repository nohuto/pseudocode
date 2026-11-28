/*
 * XREFs of ?IsSearchPaneInitialized@CSearchServicesProvider@@UEAAJXZ @ 0x1803D9A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSearchServicesProvider::IsSearchPaneInitialized(CSearchServicesProvider *this)
{
  return this->_spSearchServices.ptr_ == 0LL;
}
