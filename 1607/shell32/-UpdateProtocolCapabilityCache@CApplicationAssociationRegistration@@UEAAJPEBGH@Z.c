/*
 * XREFs of ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1802FA9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18003F754 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?RefreshUrlCapabilityCache@@YAXPEBG@Z @ 0x18044E200 (-RefreshUrlCapabilityCache@@YAXPEBG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::UpdateProtocolCapabilityCache(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        int a3)
{
  CBrowserRegistryCache *v4; // rcx

  RefreshUrlCapabilityCache(a2);
  if ( a3 )
    CBrowserRegistryCache::EnsureCache(v4, 1);
  return 0LL;
}
