/*
 * XREFs of ??_ECImmersiveShellHookService@@EEAAPEAXI@Z @ 0x180413374
 * Callers:
 *     ??_ECImmersiveShellHookService@@GCI@EAAPEAXI@Z @ 0x1801372E0 (--_ECImmersiveShellHookService@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellHookService@@EEAA@XZ @ 0x180413220 (--1CImmersiveShellHookService@@EEAA@XZ.c)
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
