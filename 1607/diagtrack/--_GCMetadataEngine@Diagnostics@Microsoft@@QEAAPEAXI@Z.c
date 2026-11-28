/*
 * XREFs of ??_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094730
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AF458 (--1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CMetadataEngine *__fastcall Microsoft::Diagnostics::CMetadataEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  Microsoft::Diagnostics::CMetadataEngine::~CMetadataEngine(this);
  operator delete(this);
  return this;
}
