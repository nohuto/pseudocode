/*
 * XREFs of ?_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ @ 0x1805A1D1C
 * Callers:
 *     ?GetPinnedItemsCount@CStartMenuMFU@@QEAAJPEAH@Z @ 0x1805A0C44 (-GetPinnedItemsCount@CStartMenuMFU@@QEAAJPEAH@Z.c)
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1805A1400 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

int __fastcall CStartMenuMFU::_EnsurePinnedLists(LPVOID *ppv)
{
  int result; // eax
  __int64 *v3; // rbx

  result = 0;
  if ( *ppv
    || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv),
        result = CoCreateInstance(&CLSID_StartMenuPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, ppv),
        result >= 0) )
  {
    v3 = (__int64 *)(ppv + 1);
    if ( !*v3 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v3);
      return CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, (LPVOID *)v3);
    }
  }
  return result;
}
