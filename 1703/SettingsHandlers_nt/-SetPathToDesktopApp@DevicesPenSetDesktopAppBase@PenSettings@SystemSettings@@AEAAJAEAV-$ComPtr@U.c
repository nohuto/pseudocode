/*
 * XREFs of ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x1801BD26C
 * Callers:
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_e742deacdbea11089b57c43138cc128c____::_2_::FTMEventDelegate::Invoke @ 0x1801BD0C0 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1801BD0C0.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006FE48 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18011C4D0 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QE.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18016EBB0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801BBFE4 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801C1324 (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C171C (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::SetPathToDesktopApp(
        SystemSettings::DataModel::CSettingBase *this,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  char *StringRawBuffer; // rax
  BYTE *v9; // rax
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  v14 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::As<Windows::Storage::IStorageItem>(a2, &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    string = 0LL;
    v5 = v14;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 96LL))(v5, &string);
    v4 = v6;
    if ( v6 >= 0 )
    {
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 240,
             StringRawBuffer,
             0xFFFFFFFFFFFFFFFFuLL);
      v4 = v6;
      if ( v6 >= 0 )
      {
        SRWLock[0] = 0LL;
        SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
          *((_DWORD *)this + 66),
          SRWLock,
          0LL,
          0LL);
        v9 = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
        v6 = SHRegSetString(HKEY_CURRENT_USER, (const WCHAR *)SRWLock[0], L"CustomAppPath", v9);
        v4 = v6;
        if ( v6 >= 0 )
        {
          SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(
            *((unsigned int *)this + 66),
            *((_QWORD *)this + 30));
          wil::srwlock::lock_shared(
            &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock,
            SRWLock);
          PenSettingsTelemetry::LogPenSettingsTelemetry(
            L"UserOverrideSetting",
            *((unsigned int *)this + 66),
            &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache);
          if ( SRWLock[0] )
            ReleaseSRWLockShared(SRWLock[0]);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
          v4 = 0;
          goto LABEL_13;
        }
        v7 = 681LL;
      }
      else
      {
        v7 = 676LL;
      }
    }
    else
    {
      v7 = 675LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v6);
LABEL_13:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x29F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)(unsigned int)v3);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v4;
}
