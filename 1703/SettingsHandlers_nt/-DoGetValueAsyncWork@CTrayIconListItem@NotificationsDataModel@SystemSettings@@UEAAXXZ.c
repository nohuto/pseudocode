/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800C6B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  int v2; // eax
  __int64 v3; // rbp
  int v4; // ebx
  bool v5; // di
  int InitResult; // eax
  int v7; // esi
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  v3 = *((_QWORD *)this + 37);
  v4 = v2;
  v5 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton);
  v7 = InitResult;
  if ( InitResult >= 0 )
  {
    v8 = *(unsigned int *)(v3 + 64);
    v5 = (_DWORD)v8 && (v8 = (unsigned int)(v8 - 1), (_DWORD)v8) && (_DWORD)v8 == 1;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)InitResult);
  }
  if ( v7 >= 0 )
    *((_BYTE *)this + 304) = v5;
  if ( v4 >= 0 )
    RoUninitialize(v8);
}
