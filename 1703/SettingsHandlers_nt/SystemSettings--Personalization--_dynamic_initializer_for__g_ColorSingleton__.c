/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180002130
 * Callers:
 *     <none>
 * Callees:
 *     ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180017508 (--0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__(
        SystemSettings::Personalization::ColorSingleton *a1)
{
  SystemSettings::Personalization::ColorSingleton::ColorSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
