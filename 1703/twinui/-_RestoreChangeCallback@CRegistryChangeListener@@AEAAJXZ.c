/*
 * XREFs of ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1800AFE30
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1800AFEF0 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1804AC8C0 (-Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryChangeListener::_RestoreChangeCallback(CRegistryChangeListener *this)
{
  HKEY__ **phkResult; // rdi
  HRESULT result; // eax
  wchar_t *pszSubkey; // rdx
  bool v5; // sf

  if ( (this->_rlf & 1) == 0 )
    goto LABEL_3;
  phkResult = &this->_hKey;
  if ( RegQueryInfoKeyW(this->_hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) != 1018 )
    goto LABEL_3;
  RegCloseKey(*phkResult);
  pszSubkey = this->_pszSubkey;
  *phkResult = 0LL;
  result = RegCreateKeyExW(HKEY_CURRENT_USER, pszSubkey, 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
  {
LABEL_3:
    result = RegNotifyChangeKeyValue(
               this->_hKey,
               ((unsigned int)this->_rlf >> 1) & 1,
               (this->_rlf & 4 | 0x10u) >> 2,
               this->_hEvent,
               1);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
