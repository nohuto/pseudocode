/*
 * XREFs of ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E7F4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x180001340 (SystemSettings--DataModel--_dynamic_initializer_for__g_MouseCursorHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  __int64 *result; // rax

  dword_18044C658 = 0;
  qword_18044C660 = 0LL;
  word_18044C678 = 0;
  qword_18044C650 = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18044C67A = 0;
  InitializeCriticalSectionEx(&stru_18044C680, 0, 0);
  dword_18044C6A8 = 0;
  InitializeCriticalSectionEx(&stru_18044C6B0, 0, 0);
  qword_18044C6D8 = 0LL;
  qword_18044C6E8 = 0LL;
  qword_18044C6F8 = 0LL;
  qword_18044C670 = (__int64)&qword_18044C668;
  qword_18044C668 = (__int64)&qword_18044C668;
  qword_18044C650 = (__int64)&SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  result = &qword_18044C650;
  byte_18044C6E0 = 0;
  dword_18044C6F0 = -2147418113;
  return result;
}
