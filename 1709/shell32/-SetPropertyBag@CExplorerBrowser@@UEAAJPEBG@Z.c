/*
 * XREFs of ?SetPropertyBag@CExplorerBrowser@@UEAAJPEBG@Z @ 0x1800DA330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::SetPropertyBag(LPVOID *this, const unsigned __int16 *a2)
{
  HRESULT result; // eax
  LPWSTR *v4; // rbx

  result = -2147024809;
  if ( a2 )
  {
    v4 = (LPWSTR *)(this + 55);
    CoTaskMemFree(this[55]);
    return SHStrDupW(a2, v4);
  }
  return result;
}
