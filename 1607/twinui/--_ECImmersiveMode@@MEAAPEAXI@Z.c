/*
 * XREFs of ??_ECImmersiveMode@@MEAAPEAXI@Z @ 0x180296150
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveMode@@MEAA@XZ @ 0x180295CA0 (--1CImmersiveMode@@MEAA@XZ.c)
 */

CImmersiveMode *__fastcall CImmersiveMode::`vector deleting destructor'(CImmersiveMode *this, char a2)
{
  CImmersiveMode::~CImmersiveMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
