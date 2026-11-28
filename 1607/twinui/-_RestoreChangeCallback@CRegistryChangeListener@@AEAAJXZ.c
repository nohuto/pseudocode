/*
 * XREFs of ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x180163E8C
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180163F8C (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180577A00 (-Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CRegistryChangeListener::_RestoreChangeCallback(CRegistryChangeListener *this)
{
  HKEY *phkResult; // rdi
  signed int result; // eax
  const WCHAR *v4; // rdx
  bool v5; // sf

  if ( (*((_BYTE *)this + 88) & 1) == 0 )
    goto LABEL_3;
  phkResult = (HKEY *)((char *)this + 32);
  if ( RegQueryInfoKeyW(*((HKEY *)this + 4), 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) != 1018 )
    goto LABEL_3;
  RegCloseKey(*phkResult);
  v4 = (const WCHAR *)*((_QWORD *)this + 10);
  *phkResult = 0LL;
  result = RegCreateKeyExW(HKEY_CURRENT_USER, v4, 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL);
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
               *((HKEY *)this + 4),
               (unsigned __int8)(*((_BYTE *)this + 88) & 2) >> 1,
               ((unsigned __int8)(*((_BYTE *)this + 88) & 4) >> 2) | 4,
               *((HANDLE *)this + 3),
               1);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
