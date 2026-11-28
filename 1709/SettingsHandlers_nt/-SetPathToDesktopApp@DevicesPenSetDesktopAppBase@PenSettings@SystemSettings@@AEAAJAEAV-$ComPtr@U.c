/*
 * XREFs of ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x180194C1C
 * Callers:
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_1fe5af41e3340cfce068810459dd88d6____::_2_::FTMEventDelegate::Invoke @ 0x180029DE0 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_180029DE0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DB5AC (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QE.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180145930 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180193938 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801965BC (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180196974 (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 */

// Hidden C++ exception states: #wind=2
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
  unsigned __int16 *v11[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v11[1] = (unsigned __int16 *)-2LL;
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
             (__int64)this + 256,
             StringRawBuffer,
             0xFFFFFFFFFFFFFFFFuLL);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v11[0] = 0LL;
        SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
          *((_DWORD *)this + 70),
          v11,
          0LL,
          0LL);
        v9 = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
        v6 = SHRegSetString(HKEY_CURRENT_USER, (const WCHAR *)v11[0], L"CustomAppPath", v9);
        v4 = v6;
        if ( v6 >= 0 )
        {
          SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(
            *((unsigned int *)this + 70),
            *((_QWORD *)this + 32));
          AcquireSRWLockShared(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
          PenSettingsTelemetry::LogPenSettingsTelemetry(
            L"UserOverrideSetting",
            *((unsigned int *)this + 70),
            &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache);
          ReleaseSRWLockShared(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
          v4 = 0;
          goto LABEL_11;
        }
        v7 = 705LL;
      }
      else
      {
        v7 = 700LL;
      }
    }
    else
    {
      v7 = 699LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v6);
LABEL_11:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2B7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)(unsigned int)v3);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v4;
}
