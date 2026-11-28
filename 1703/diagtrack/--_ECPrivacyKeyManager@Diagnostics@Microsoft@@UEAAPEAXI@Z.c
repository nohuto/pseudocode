/*
 * XREFs of ??_ECPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800E4090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E346C (--1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CPrivacyKeyManager *__fastcall Microsoft::Diagnostics::CPrivacyKeyManager::`vector deleting destructor'(
        Microsoft::Diagnostics::CPrivacyKeyManager *this,
        char a2)
{
  Microsoft::Diagnostics::CPrivacyKeyManager::~CPrivacyKeyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
