/*
 * XREFs of ??_ECImmersiveShellHookService@@EEAAPEAXI@Z @ 0x1803DDE5C
 * Callers:
 *     ??_ECImmersiveShellHookService@@GDA@EAAPEAXI@Z @ 0x18010C100 (--_ECImmersiveShellHookService@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellHookService@@EEAA@XZ @ 0x1803DDD00 (--1CImmersiveShellHookService@@EEAA@XZ.c)
 */

CImmersiveShellHookService *__fastcall CImmersiveShellHookService::`vector deleting destructor'(
        CImmersiveShellHookService *this,
        char a2)
{
  CImmersiveShellHookService::~CImmersiveShellHookService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
