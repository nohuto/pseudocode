/*
 * XREFs of ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180261D20
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C4730 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D62E0 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _lambda_feaeff520a6c958086ace172d11fd6ff_::_lambda_invoker_cdecl_ @ 0x18025FAE0 (_lambda_feaeff520a6c958086ace172d11fd6ff_--_lambda_invoker_cdecl_.c)
 *     ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x180264E90 (-HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001304C (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___ @ 0x1800C5B30 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--AppEnumNotific.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x180260400 (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 *     ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x1802620C4 (-EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 v6; // rbx
  int v7; // ebx
  int i; // edi
  __int64 v9; // r12
  __int64 v10; // r15
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // r13d
  int v14; // eax
  char v15; // di
  struct SystemSettings::DataModel::IPackageInfo *v16; // rbx
  struct SystemSettings::DataModel::IPackageInfo **v17; // r14
  struct SystemSettings::DataModel::IPackageInfo *v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rdi
  HSTRING string; // [rsp+20h] [rbp-49h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v23; // [rsp+28h] [rbp-41h] BYREF
  __int64 *v24; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-31h] BYREF
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  struct SystemSettings::DataModel::IPackageInfo **v27; // [rsp+48h] [rbp-21h]
  __int64 v28; // [rsp+50h] [rbp-19h]
  struct SystemSettings::DataModel::IPackageInfo **v29; // [rsp+58h] [rbp-11h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v30; // [rsp+60h] [rbp-9h] BYREF
  char v31[8]; // [rsp+68h] [rbp-1h] BYREF
  _RTL_CRITICAL_SECTION *v32[10]; // [rsp+70h] [rbp+7h] BYREF
  __int64 *v33; // [rsp+D0h] [rbp+67h] BYREF
  int v34; // [rsp+D8h] [rbp+6Fh] BYREF
  char v35; // [rsp+E0h] [rbp+77h]
  __int64 **v36; // [rsp+E8h] [rbp+7Fh] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 232, (__int64)v32);
  *(_DWORD *)(a1 + 208) = a2;
  v6 = *(_QWORD *)(a1 + 200);
  v35 = 0;
  v25 = 0LL;
  v24 = 0LL;
  *(_DWORD *)(a1 + 212) = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v6 + 88LL))(
         v6,
         *(unsigned int *)(a1 + 208),
         &v24);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 **))(**(_QWORD **)(*(_QWORD *)(a1 + 200) + 72LL) + 72LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 200) + 72LL),
           &v25);
  }
  for ( i = 0; ; ++i )
  {
    LODWORD(v36) = i;
    if ( v7 < 0 )
      break;
    if ( i >= 2 )
      goto LABEL_32;
    if ( i )
    {
      if ( !*(_QWORD *)(a1 + 216) )
      {
LABEL_32:
        if ( v35 )
        {
          v26 = 0x100000000LL;
          v27 = 0LL;
          v28 = 0LL;
          v33 = &v26;
          v36 = &v33;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___(
            a1,
            &v36);
        }
        v19 = (__int64)v24;
        if ( *(__int64 **)(a1 + 224) != v24 )
        {
          v33 = v24;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v33);
          v33 = *(__int64 **)(a1 + 224);
          *(_QWORD *)(a1 + 224) = v19;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        }
        v20 = (__int64)v25;
        if ( *(__int64 **)(a1 + 216) != v25 )
        {
          v33 = v25;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v33);
          v33 = *(__int64 **)(a1 + 216);
          *(_QWORD *)(a1 + 216) = v20;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        }
        if ( !*(_BYTE *)(a1 + 272) )
        {
          SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
            (char *)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
            a1 + 168);
          *(_BYTE *)(a1 + 272) = 1;
        }
        break;
      }
      v10 = (__int64)v25;
      v9 = *(_QWORD *)(a1 + 224);
      LOBYTE(v34) = 0;
    }
    else
    {
      v9 = (__int64)v24;
      v10 = *(_QWORD *)(a1 + 216);
      LOBYTE(v34) = 1;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v9 + 56LL))(v9, &v33);
    v12 = (unsigned int)v33;
    v13 = 0;
    v7 = v11;
    v14 = v26;
    if ( v7 >= 0 )
      v14 = (int)v33;
    LODWORD(v26) = v14;
    if ( v7 >= 0 )
    {
      v15 = v34;
      while ( v13 < v12 )
      {
        v23 = 0LL;
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v9 + 48LL))(
               v9,
               v13,
               &v23);
        if ( v7 >= 0 )
        {
          v16 = v23;
          WindowsDeleteString(string);
          string = 0LL;
          v7 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v16 + 80LL))(
                 v16,
                 &string);
          if ( v7 >= 0 )
          {
            if ( v10 && (*(int (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v10 + 48LL))(v10, string, v31) >= 0 )
            {
              WindowsGetStringRawBuffer(string, 0LL);
              v35 = 1;
            }
            else
            {
              HIDWORD(v26) = 0;
              if ( !v15 )
                HIDWORD(v26) = 2;
              WindowsGetStringRawBuffer(string, 0LL);
              if ( *(_DWORD *)(a1 + 212) )
              {
                v7 = SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
                       (SystemSettings::StorageSenseHandlers::CAppListHelper *)a1,
                       v23,
                       (struct SystemSettings::StorageSenseHandlers::AppEnumNotification *)&v26);
              }
              else
              {
                v30 = v23;
                v34 = 0;
                Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
                  (__int64 *)&v29,
                  &v34,
                  (__int64 *)&v30);
                v17 = v29;
                if ( v29 )
                {
                  v27 = v29;
                  v30 = (struct SystemSettings::DataModel::IPackageInfo *)&v26;
                  v29 = &v30;
                  v7 = 0;
                  SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___(
                    a1,
                    &v29);
                  v18 = *v17;
                  v29 = 0LL;
                  (*((void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo **))v18 + 2))(v17);
                }
                else
                {
                  v7 = -2147024882;
                }
              }
            }
          }
        }
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        ++v13;
        if ( v7 < 0 )
          break;
        v12 = (unsigned int)v33;
      }
      i = (int)v36;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v32);
  return (unsigned int)v7;
}
