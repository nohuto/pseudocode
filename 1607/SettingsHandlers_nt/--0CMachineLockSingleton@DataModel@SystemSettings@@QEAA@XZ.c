/*
 * XREFs of ??0CMachineLockSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E558
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MachineLockSingleton__ @ 0x180002170 (SystemSettings--DataModel--_dynamic_initializer_for__g_MachineLockSingleton__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall SystemSettings::DataModel::CMachineLockSingleton::CMachineLockSingleton(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  __int64 v1; // rcx
  void *result; // rax

  SystemSettings::DataModel::g_MachineLockSingleton = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  dword_1804516A8 = 0;
  qword_1804516B0 = 0LL;
  word_1804516C8 = 0;
  byte_1804516CA = 0;
  InitializeCriticalSectionEx(&stru_1804516D0, 0, 0);
  dword_1804516F8 = 0;
  InitializeCriticalSectionEx(&stru_180451700, 0, 0);
  qword_180451728 = 0LL;
  qword_1804516C0 = (__int64)&qword_1804516B8;
  qword_1804516B8 = (__int64)&qword_1804516B8;
  SystemSettings::DataModel::g_MachineLockSingleton = &SystemSettings::DataModel::CMachineLockSingleton::`vftable';
  byte_180451730 = 0;
  qword_180451738 = 0LL;
  dword_180451740 = -2147418113;
  qword_180451750 = 0LL;
  SchemeGuid = 0LL;
  LocalFree(0LL);
  v1 = qword_180451750;
  if ( qword_180451750 )
  {
    qword_180451750 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  dword_180451758 = 0;
  result = &SystemSettings::DataModel::g_MachineLockSingleton;
  byte_18045175C = 0;
  dword_1804516A8 = 2;
  return result;
}
