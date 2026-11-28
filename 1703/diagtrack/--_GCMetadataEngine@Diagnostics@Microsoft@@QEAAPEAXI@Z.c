/*
 * XREFs of ??_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E406C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$ResetPtr@PEAVCMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVCMetadataEngine@23@@Z @ 0x1800E2828 (--$ResetPtr@PEAVCMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAX.c)
 *     ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234 (-InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FE510 (--1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CMetadataEngine *__fastcall Microsoft::Diagnostics::CMetadataEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  Microsoft::Diagnostics::CMetadataEngine::~CMetadataEngine(this);
  operator delete(this);
  return this;
}
