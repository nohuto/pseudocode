/*
 * XREFs of ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800EFCDC
 * Callers:
 *     ?DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800EFBF0 (-DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800F0240 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x1802BCEEC (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v13; // [rsp+40h] [rbp+18h] BYREF

  v2 = SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 346LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v4);
    return v3;
  }
  v7 = 0;
  if ( *((_QWORD *)this + 22) )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v9 = 0LL;
      if ( v8 >= *((_QWORD *)this + 22) )
        break;
      v10 = *((_QWORD *)this + 21);
      if ( *(_QWORD *)(v10 + 8 * v8) )
      {
        v9 = *(_QWORD *)(v10 + 8 * v8);
        v12 = v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      }
      v12 = v9;
      v13 = &v12;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
        this,
        &v13);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      v8 = ++v7;
      if ( (unsigned __int64)v7 >= *((_QWORD *)this + 22) )
        return 0LL;
    }
    v3 = -2147316575;
    v5 = 351LL;
    v4 = 2147650721LL;
    goto LABEL_3;
  }
  return 0LL;
}
