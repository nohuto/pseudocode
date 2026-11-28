/*
 * XREFs of ?OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@0@Z @ 0x1800E5AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800E5FB0 (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnResuming(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl **this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(this[21]);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      147LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
