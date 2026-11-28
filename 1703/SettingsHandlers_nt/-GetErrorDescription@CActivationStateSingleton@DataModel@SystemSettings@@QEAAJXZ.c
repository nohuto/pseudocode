/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800888BC
 * Callers:
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800881B0 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x18008D110 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     wcscmp_0 @ 0x1800404B2 (wcscmp_0.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008AB54 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180093B50 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x180093EA0 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180268EF4 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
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
  v2 = *((_DWORD *)this + 493);
  if ( v2 < 0
    && (int)CEMErrorHandler::GetActivationErrorDetailsFromCloud(
              v2,
              (unsigned __int16 **)this + 248,
              (unsigned __int16 **)this + 249) >= 0 )
  {
    *((_DWORD *)this + 494) = 1;
    *((_QWORD *)this + 239) = *((_QWORD *)this + 249);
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
      if ( *((_DWORD *)this + 494) == 1 )
        v8 = v4;
      v4 = v8;
    }
  }
  *((_QWORD *)this + 237) = v4;
  v3 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 249);
  *((_QWORD *)this + 239) = *((_QWORD *)this + 249);
LABEL_24:
  *((_BYTE *)this + 2001) = 0;
  LODWORD(v10) = 0;
  v11 = &v10;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    (char *)this + 40,
    &v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return v3;
}
