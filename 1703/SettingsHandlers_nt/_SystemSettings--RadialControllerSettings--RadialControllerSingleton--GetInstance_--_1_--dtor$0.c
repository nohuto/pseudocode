/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x180217D96
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180410C9C & 0xFFFFFFFE;
  dword_180410C9C &= ~1u;
  return result;
}
