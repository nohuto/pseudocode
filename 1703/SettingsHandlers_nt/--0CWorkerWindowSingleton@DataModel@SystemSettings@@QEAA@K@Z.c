/*
 * XREFs of ??0CWorkerWindowSingleton@DataModel@SystemSettings@@QEAA@K@Z @ 0x180015EAC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__ @ 0x1800024A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_WorkerWindowSingletonMta__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__ @ 0x1800024D0 (SystemSettings--DataModel--_dynamic_initializer_for__g_WorkerWindowSingletonSta__.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CWorkerWindowSingleton *__fastcall SystemSettings::DataModel::CWorkerWindowSingleton::CWorkerWindowSingleton(
        SystemSettings::DataModel::CWorkerWindowSingleton *this,
        int a2)
{
  SystemSettings::DataModel::CWorkerWindowSingleton *result; // rax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((char *)this + 16);
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_DWORD *)this + 22) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 96), 0, 0);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((char *)this + 136);
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = -2147418113;
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  *((_QWORD *)this + 21) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  *((_DWORD *)this + 44) = a2;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((char *)this + 184);
  result = this;
  *((_DWORD *)this + 2) = 4;
  return result;
}
