/*
 * XREFs of ??0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x18000DAFC
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180001AF0 (_dynamic_initializer_for__SystemSettings--Speech--CSpeechSettingsSingleton--s_speechSettingsSing.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Speech::CSpeechSettingsSingleton::CSpeechSettingsSingleton(
        SystemSettings::Speech::CSpeechSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_18044E7B8 = 0;
  qword_18044E7C0 = 0LL;
  word_18044E7D8 = 0;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18044E7DA = 0;
  InitializeCriticalSectionEx(&stru_18044E7E0, 0, 0);
  dword_18044E808 = 0;
  InitializeCriticalSectionEx(&stru_18044E810, 0, 0);
  qword_18044E838 = 0LL;
  qword_18044E848 = 0LL;
  qword_18044E7D0 = (__int64)&qword_18044E7C8;
  qword_18044E7C8 = (__int64)&qword_18044E7C8;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::Speech::CSpeechSettingsSingleton::`vftable';
  result = &SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton;
  byte_18044E840 = 0;
  dword_18044E850 = -2147418113;
  return result;
}
