/*
 * XREFs of ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B7190
 * Callers:
 *     ?DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B7090 (-DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::NotificationsDataModel::TrayScaInfo_____ptr64_::_Notify__lambda_400e76bd42d221d2a9881a5cba04906b___ @ 0x1800B6644 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--NotificationsDataModel--TrayScaInfo_.c)
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B77E8 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // esi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+20h] BYREF

  v2 = SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x174,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = 0;
  if ( *((_QWORD *)this + 22) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      v7 = 0LL;
      v10 = 0LL;
      if ( v6 >= *((_QWORD *)this + 22) )
        break;
      v8 = *((_QWORD *)this + 21);
      if ( *(_QWORD *)(v8 + 8 * v6) )
      {
        v10 = *(_QWORD *)(v8 + 8 * v6);
        v7 = v10;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
        v10 = v7;
      }
      v11 = v7;
      v12 = &v11;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::NotificationsDataModel::TrayScaInfo_____ptr64_::_Notify__lambda_400e76bd42d221d2a9881a5cba04906b___(
        (__int64)this,
        &v12);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      v6 = ++v5;
      if ( (unsigned __int64)v5 >= *((_QWORD *)this + 22) )
        return 0LL;
    }
    v3 = -2147316575;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x179,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)0x80028CA1LL);
    return v3;
  }
  return 0LL;
}
