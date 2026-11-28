/*
 * XREFs of ??$ResetPtr@PEAVCMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVCMetadataEngine@23@@Z @ 0x1800E2828
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E560C (-UninitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E406C (--_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::CMetadataEngine *>(
        Microsoft::Diagnostics::CMetadataEngine **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::CMetadataEngine *v3; // rcx
  void *result; // rax

  v3 = *a1;
  if ( v3 )
    result = Microsoft::Diagnostics::CMetadataEngine::`scalar deleting destructor'(v3, a2);
  *a1 = 0LL;
  return result;
}
