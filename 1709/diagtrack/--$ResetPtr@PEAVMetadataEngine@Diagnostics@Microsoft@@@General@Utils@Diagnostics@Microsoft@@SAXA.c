/*
 * XREFs of ??$ResetPtr@PEAVMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVMetadataEngine@23@@Z @ 0x1800623EC
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065A04 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069B48 (-UninitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064210 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::MetadataEngine *>(
        Microsoft::Diagnostics::MetadataEngine **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::MetadataEngine *v3; // rcx
  void *result; // rax

  v3 = *a1;
  if ( v3 )
    result = Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v3, a2);
  *a1 = 0LL;
  return result;
}
