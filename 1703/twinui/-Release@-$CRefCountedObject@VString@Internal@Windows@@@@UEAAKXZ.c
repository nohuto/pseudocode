/*
 * XREFs of ?Release@?$CRefCountedObject@VString@Internal@Windows@@@@UEAAKXZ @ 0x1802F9AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::String>::Release(
        CRefCountedObject<Windows::Internal::String> *this)
{
  unsigned __int32 v2; // edi
  HSTRING__ *hstring; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    hstring = this->_hstring;
    if ( hstring )
      WindowsDeleteString(hstring);
    operator delete(this);
  }
  return v2;
}
