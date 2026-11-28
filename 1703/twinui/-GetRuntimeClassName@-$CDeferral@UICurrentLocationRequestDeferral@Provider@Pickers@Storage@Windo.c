/*
 * XREFs of ?GetRuntimeClassName@?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803991D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::GetRuntimeClassName(
        CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral> *this,
        HSTRING__ **phstrRuntimeClass)
{
  const wchar_t *pszRuntimeClass; // rcx
  unsigned __int64 v3; // rax

  pszRuntimeClass = this->_pszRuntimeClass;
  v3 = -1LL;
  do
    ++v3;
  while ( pszRuntimeClass[v3] );
  if ( v3 <= 0xFFFFFFFF )
    return WindowsCreateString(pszRuntimeClass, v3, phstrRuntimeClass);
  else
    return -2147024362;
}
