/*
 * XREFs of ?Invoke@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A96E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::Invoke(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        HWND a2)
{
  PTP_WORK ThreadpoolWork; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 324) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::s_DeviceManagementWorker,
                     this,
                     0LL);
  *((_QWORD *)this + 66) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    *(_WORD *)((char *)this + 305) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180368DE8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180368DD0);
    SubmitThreadpoolWork(*((PTP_WORK *)this + 66));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
