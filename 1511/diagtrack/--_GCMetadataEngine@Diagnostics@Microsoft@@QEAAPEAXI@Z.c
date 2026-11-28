/*
 * XREFs of ??_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180001804
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006A56C (--1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CMetadataEngine *__fastcall Microsoft::Diagnostics::CMetadataEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  Microsoft::Diagnostics::CMetadataEngine::~CMetadataEngine(this);
  operator delete(this);
  return this;
}
