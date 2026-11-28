/*
 * XREFs of ??_EKeyboardExperienceClientAdapter@@UEAAPEAXI@Z @ 0x18041BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1KeyboardExperienceClientAdapter@@UEAA@XZ @ 0x18041BFA8 (--1KeyboardExperienceClientAdapter@@UEAA@XZ.c)
 */

KeyboardExperienceClientAdapter *__fastcall KeyboardExperienceClientAdapter::`vector deleting destructor'(
        KeyboardExperienceClientAdapter *this,
        char a2)
{
  KeyboardExperienceClientAdapter::~KeyboardExperienceClientAdapter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
