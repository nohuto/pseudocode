/*
 * XREFs of ?Release@?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@UEAAKXZ @ 0x1801CC5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<Microsoft::WRL::Wrappers::HString>::Release(
        CRefCountedObject<Microsoft::WRL::Wrappers::HString> *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    WindowsDeleteString(this->hstr_);
    this->hstr_ = 0LL;
    operator delete(this);
  }
  return v2;
}
