/*
 * XREFs of _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180001AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x18000DAFC (--0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__(
        SystemSettings::Speech::CSpeechSettingsSingleton *a1)
{
  SystemSettings::Speech::CSpeechSettingsSingleton::CSpeechSettingsSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__);
}
