/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1804C23D4
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1804C0FB4 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1804C2AA8 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this)
{
  __int64 v2; // rcx
  unsigned __int64 i; // rdi
  unsigned __int64 cchStringData; // rbp
  unsigned __int64 v5; // rsi
  char result; // al

  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)this);
  for ( i = *(_QWORD *)(v2 + 8); i; --i )
  {
    if ( !wcschr(asc_18057C8E8, this->_pszStringData[i - 1]) )
      break;
  }
  cchStringData = this->_cchStringData;
  if ( i != cchStringData )
  {
    this->_pszStringData[i] = 0;
    this->_cchStringData = i;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)this);
  v5 = 0LL;
  if ( !this->_cchStringData )
    goto LABEL_11;
  do
  {
    if ( !wcschr(asc_18057C8E8, this->_pszStringData[v5]) )
      break;
    ++v5;
  }
  while ( v5 < this->_cchStringData );
  if ( v5 )
  {
    memmove(this->_pszStringData, &this->_pszStringData[v5], 2 * (this->_cchStringData - v5) + 2);
    this->_cchStringData -= v5;
  }
  else
  {
LABEL_11:
    result = 0;
    if ( i == cchStringData )
      return result;
  }
  return 1;
}
