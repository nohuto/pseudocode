/*
 * XREFs of ?UninitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069B48
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069BF4 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$ResetPtr@PEAVMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVMetadataEngine@23@@Z @ 0x1800623EC (--$ResetPtr@PEAVMetadataEngine@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXA.c)
 *     ??$ResetPtr@PEAVSchemaRequestManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVSchemaRequestManager@23@@Z @ 0x18006240C (--$ResetPtr@PEAVSchemaRequestManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft.c)
 *     ??$ResetPtr@PEAVPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVPrivacyKeyManager@23@@Z @ 0x18006242C (--$ResetPtr@PEAVPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@S.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180069ADC (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeAgent(
        Microsoft::Diagnostics::LifetimeManager *this,
        unsigned int a2)
{
  __int64 v3; // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  unsigned int v6; // edx

  v3 = *((_QWORD *)this + 105);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 104);
  if ( v4 )
    (**v4)(v4, 1LL);
  *((_QWORD *)this + 104) = 0LL;
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 105);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 105) = 0LL;
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::SchemaRequestManager *>(
    (Microsoft::Diagnostics::SchemaRequestManager **)this + 101,
    a2);
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::MetadataEngine *>(
    (Microsoft::Diagnostics::MetadataEngine **)this + 87,
    v6);
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::PrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 83);
  Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::PrivacyKeyManager *>((__int64 (__fastcall ****)(_QWORD, __int64))this + 73);
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
  return 0LL;
}
