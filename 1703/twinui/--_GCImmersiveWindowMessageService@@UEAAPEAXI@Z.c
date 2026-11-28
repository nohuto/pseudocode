/*
 * XREFs of ??_GCImmersiveWindowMessageService@@UEAAPEAXI@Z @ 0x18049A16C
 * Callers:
 *     ??_ECImmersiveWindowMessageService@@WCA@EAAPEAXI@Z @ 0x180139490 (--_ECImmersiveWindowMessageService@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveWindowMessageService@@UEAA@XZ @ 0x18049A020 (--1CImmersiveWindowMessageService@@UEAA@XZ.c)
 */

CImmersiveWindowMessageService *__fastcall CImmersiveWindowMessageService::`scalar deleting destructor'(
        CImmersiveWindowMessageService *this,
        char a2)
{
  CImmersiveWindowMessageService::~CImmersiveWindowMessageService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
