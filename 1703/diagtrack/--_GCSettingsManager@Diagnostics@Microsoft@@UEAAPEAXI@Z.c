/*
 * XREFs of ??_GCSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EE8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EE468 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CSettingsManager *__fastcall Microsoft::Diagnostics::CSettingsManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CSettingsManager *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::CSettingsManager::~CSettingsManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
