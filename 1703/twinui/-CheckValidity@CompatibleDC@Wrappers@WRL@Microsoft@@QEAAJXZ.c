/*
 * XREFs of ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x180248E48
 * Callers:
 *     s_OnDrawItem @ 0x1804B6030 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity(Microsoft::WRL::Wrappers::CompatibleDC *this)
{
  HRESULT result; // eax

  result = 0;
  if ( !this->handle_ )
    return ResultFromKnownLastError();
  return result;
}
