/*
 * XREFs of ?GetRuntimeClassName@?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18035B9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::GetRuntimeClassName(
        CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral> *this,
        HSTRING__ **phstrRuntimeClass)
{
  const wchar_t *pszRuntimeClass; // rcx
  unsigned __int64 v4; // rax
  UINT32 v5; // edx
  unsigned int v6; // r8d

  pszRuntimeClass = this->_pszRuntimeClass;
  v4 = -1LL;
  do
    ++v4;
  while ( pszRuntimeClass[v4] );
  v5 = -1;
  if ( v4 <= 0xFFFFFFFF )
    v5 = v4;
  v6 = v4 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v4 <= 0xFFFFFFFF )
    return (unsigned int)WindowsCreateString(pszRuntimeClass, v5, phstrRuntimeClass);
  return v6;
}
