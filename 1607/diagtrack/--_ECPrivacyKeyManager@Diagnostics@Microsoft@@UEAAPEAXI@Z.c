/*
 * XREFs of ??_ECPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180094760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180093D4C (--1CPrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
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
