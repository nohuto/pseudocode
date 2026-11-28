/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x18021F9D8
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1802086E8 (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCConnected.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180081404 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_180081404.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x180220250 (-_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x180220320 (-_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 */

HRESULT __fastcall CConnectedSearchTransport::RuntimeClassInitialize(CConnectedSearchTransport *this)
{
  HRESULT result; // eax
  wchar_t *pszStringData; // rdx
  char *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  wchar_t v7; // r10
  wchar_t *v8; // rcx
  CConnectedSearchTransport *v9; // rcx
  CConnectedSearchTransport *v10; // rcx

  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &this->_spszConnectedSearchDomainFilter,
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"DomainFilter") < 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               &this->_spszConnectedSearchDomainFilter,
               0x12uLL);
    if ( result < 0 )
      return result;
    pszStringData = this->_spszConnectedSearchDomainFilter._pszStringData;
    v4 = (char *)((char *)L".windowssearch.com" - (char *)pszStringData);
    v5 = 19LL;
    do
    {
      v6 = v5 - 1;
      if ( v5 == 1 )
        break;
      v7 = *(wchar_t *)((char *)pszStringData + (_QWORD)v4);
      if ( !v7 )
        break;
      *pszStringData = v7;
      --v5;
      ++pszStringData;
    }
    while ( v6 );
    v8 = pszStringData - 1;
    if ( v5 )
      v8 = pszStringData;
    *v8 = 0;
    this->_spszConnectedSearchDomainFilter._cchStringData = 18LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSQMUserID);
  this->_spszSQMUserID._cchStringData = -1LL;
  this->_spszSQMUserID._cchStringDataCapacity = -1LL;
  result = CConnectedSearchTransport::_GetSQMUserID(v9, &this->_spszSQMUserID._pszStringData);
  if ( result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSQMMachineID);
    this->_spszSQMMachineID._cchStringData = -1LL;
    this->_spszSQMMachineID._cchStringDataCapacity = -1LL;
    return CConnectedSearchTransport::_GetSQMMachineID(v10, &this->_spszSQMMachineID._pszStringData);
  }
  return result;
}
