/*
 * XREFs of ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140016100
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140022C70 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140015830 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 */

__int64 __fastcall CGlobalStore::Initialize(CGlobalStore *this)
{
  BYTE *lpData; // rdi
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  lpData = (BYTE *)this + 136;
  *((_DWORD *)this + 34) = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\SafeBoot\\Option", 0, 1u, &hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey, L"OptionValue", 0LL, 0LL, lpData, &cbData);
    RegCloseKey(hKey);
  }
  return CDataStoreObject::Initialize(this);
}
