/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800744C8
 * Callers:
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x180073EB0 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x18007A760 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     wcscmp_0 @ 0x18003FACE (wcscmp_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180077960 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180080974 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x180080B78 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 *     ?GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z @ 0x1802C8C68 (-GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // ecx
  unsigned int v3; // esi
  const wchar_t *v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  const wchar_t *v8; // rax
  const wchar_t *v10; // [rsp+50h] [rbp+20h] BYREF
  const wchar_t **v11; // [rsp+58h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+60h] [rbp+30h] BYREF

  v10 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&SystemSettings::DataModel::g_licensingDataLock,
    (__int64)&v12);
  v2 = *((_DWORD *)this + 491);
  if ( v2 < 0
    && (int)CProviderUtils::GetActivationErrorDetailsFromCloud(
              v2,
              (unsigned __int16 **)this + 247,
              (unsigned __int16 **)this + 248) >= 0 )
  {
    *((_DWORD *)this + 492) = 1;
    *((_QWORD *)this + 239) = *((_QWORD *)this + 248);
    v3 = 0;
    goto LABEL_24;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 26) + 4LL) )
  {
    v5 = *((unsigned int *)this + 56);
    if ( (unsigned int)v5 <= 0x12 )
    {
      v6 = 262340;
      if ( _bittest(&v6, v5) )
      {
        v7 = *((unsigned int *)this + 54);
LABEL_9:
        CLicensingMappings::MapActivationErrorTypeToContent(v7, *((unsigned int *)this + 485), &v10);
LABEL_14:
        v4 = v10;
        goto LABEL_15;
      }
    }
    if ( (_DWORD)v5 == 9 )
    {
      v7 = *((unsigned int *)this + 54);
      if ( (_DWORD)v7 )
        goto LABEL_9;
      v5 = 9LL;
    }
    CLicensingMappings::MapNotificationIDToContent(v5, &v10);
    goto LABEL_14;
  }
  v4 = L"SystemSettings_Activation_TOKEN_ERROR";
LABEL_15:
  if ( *((_DWORD *)this + 453) )
  {
    if ( !wcscmp_0(v4, L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT") )
    {
      v4 = L"SystemSettings_Activation_TOKEN";
    }
    else if ( !wcscmp_0(v4, L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT") )
    {
      v4 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    }
    else
    {
      v8 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
      if ( *((_DWORD *)this + 492) == 1 )
        v8 = v4;
      v4 = v8;
    }
  }
  *((_QWORD *)this + 237) = v4;
  v3 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 248);
  *((_QWORD *)this + 239) = *((_QWORD *)this + 248);
LABEL_24:
  *((_BYTE *)this + 1993) = 0;
  LODWORD(v10) = 0;
  v11 = &v10;
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
    (__int64)this + 40,
    (unsigned int **)&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return v3;
}
