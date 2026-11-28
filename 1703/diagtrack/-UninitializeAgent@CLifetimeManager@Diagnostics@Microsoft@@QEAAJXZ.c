/*
 * XREFs of ?UninitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E560C
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E56AC (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180076A94 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$ResetPtr@PEAVCPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVCPrivacyKeyManager@23@@Z @ 0x1800E27FC (--$ResetPtr@PEAVCPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@.c)
 *     ??$ResetPtr@PEAVCMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVCMetadataEngine@23@@Z @ 0x1800E2828 (--$ResetPtr@PEAVCMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAX.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::UninitializeAgent(
        Microsoft::Diagnostics::CLifetimeManager *this,
        unsigned int a2)
{
  __int64 v3; // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx

  v3 = *((_QWORD *)this + 99);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 98);
  if ( v4 )
    (**v4)(v4, 1LL);
  *((_QWORD *)this + 98) = 0LL;
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 99);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 99) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::CMetadataEngine *>(
    (Microsoft::Diagnostics::CMetadataEngine **)this + 82,
    a2);
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::CPrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 78);
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::CPrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 68);
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
  return 0LL;
}
