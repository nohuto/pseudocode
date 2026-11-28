/*
 * XREFs of ??_GSha1@detail@Ro@@QEAAPEAXI@Z @ 0x1803C6DE8
 * Callers:
 *     ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x1803C7408 (-GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z.c)
 * Callees:
 *     <none>
 */

Ro::detail::Sha1 *__fastcall Ro::detail::Sha1::`scalar deleting destructor'(Ro::detail::Sha1 *this)
{
  void *hHash; // rcx
  void *hAlg; // rcx

  hHash = this->_hHash;
  if ( hHash )
    BCryptDestroyHash(hHash);
  hAlg = this->_hAlg;
  if ( hAlg )
    BCryptCloseAlgorithmProvider(hAlg, 0);
  operator delete(this->_ahBuf._value);
  operator delete(this);
  return this;
}
