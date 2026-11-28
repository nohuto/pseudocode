/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x18026BF1A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180458AD4 & 0xFFFFFFFE;
  dword_180458AD4 &= ~1u;
  return result;
}
