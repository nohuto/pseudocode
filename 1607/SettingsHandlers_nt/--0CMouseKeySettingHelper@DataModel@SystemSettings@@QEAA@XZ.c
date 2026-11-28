/*
 * XREFs of ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E8B0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180001360 (SystemSettings--DataModel--_dynamic_initializer_for__s_MouseKeyHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  __int64 *result; // rax

  dword_18044C708 = 0;
  qword_18044C710 = 0LL;
  word_18044C728 = 0;
  qword_18044C700 = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18044C72A = 0;
  InitializeCriticalSectionEx(&stru_18044C730, 0, 0);
  dword_18044C758 = 0;
  InitializeCriticalSectionEx(&stru_18044C760, 0, 0);
  qword_18044C788 = 0LL;
  qword_18044C798 = 0LL;
  qword_18044C720 = (__int64)&qword_18044C718;
  qword_18044C718 = (__int64)&qword_18044C718;
  qword_18044C700 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  result = &qword_18044C700;
  byte_18044C790 = 0;
  dword_18044C7A0 = -2147418113;
  byte_18044C7A8 = 0;
  return result;
}
