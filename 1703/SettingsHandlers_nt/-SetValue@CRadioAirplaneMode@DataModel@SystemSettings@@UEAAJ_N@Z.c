/*
 * XREFs of ?SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801CA570
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801CA68C (-Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioAirplaneMode::SetValue(
        SystemSettings::DataModel::CRadioAirplaneMode *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::DelayedProgressDisplayer *v5; // rcx
  int InitResult; // eax
  _TP_WORK *ThreadpoolWork; // rax
  signed int LastError; // eax

  v2 = 0;
  if ( dword_180409270 )
  {
    v5 = (SystemSettings::DataModel::DelayedProgressDisplayer *)*((_QWORD *)this + 29);
    if ( v5 )
      SystemSettings::DataModel::DelayedProgressDisplayer::Start(v5);
    InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_RadioDataManagerSingleton);
    if ( InitResult >= 0 )
      InitResult = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180409258 + 48LL))(
                     qword_180409258,
                     a2 ^ 1u);
    v2 = InitResult;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"QuickActionIsActive");
  }
  else
  {
    ThreadpoolWork = CreateThreadpoolWork(
                       (PTP_WORK_CALLBACK)SystemSettings::DataModel::CRadioAirplaneMode::CallOnValueChanged,
                       this,
                       0LL);
    if ( ThreadpoolWork )
    {
      SubmitThreadpoolWork(ThreadpoolWork);
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v2;
}
