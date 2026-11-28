/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180002170
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800102D0 (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__(
        SystemSettings::Personalization::CSlideshowSingleton *a1)
{
  SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__);
}
