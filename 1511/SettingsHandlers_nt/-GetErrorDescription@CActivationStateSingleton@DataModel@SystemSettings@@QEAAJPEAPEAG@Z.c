/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003C748
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18003BB7C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     wcscmp_0 @ 0x180013E6A (wcscmp_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180043F84 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x180044188 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        const wchar_t **a2)
{
  unsigned int v4; // esi
  const wchar_t *v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // eax
  int v10; // eax
  const wchar_t *v11; // rcx
  const wchar_t *v13; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  v4 = -2147467259;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&SystemSettings::DataModel::g_licensingDataLock,
    (__int64)&v14);
  if ( *(_BYTE *)(*((_QWORD *)this + 26) + 4LL) )
  {
    v5 = L"SystemSettings_Activation_TOKEN_ERROR";
    goto LABEL_12;
  }
  v6 = *((unsigned int *)this + 56);
  if ( (unsigned int)v6 > 0x12 || (v7 = 262340, !_bittest(&v7, v6)) )
  {
    if ( (_DWORD)v6 == 9 )
    {
      v8 = *((unsigned int *)this + 54);
      if ( (_DWORD)v8 )
        goto LABEL_6;
      v6 = 9LL;
    }
    v9 = CLicensingMappings::MapNotificationIDToContent(v6, &v13);
    goto LABEL_11;
  }
  v8 = *((unsigned int *)this + 54);
LABEL_6:
  v9 = CLicensingMappings::MapActivationErrorTypeToContent(v8, *((unsigned int *)this + 481), &v13);
LABEL_11:
  v5 = v13;
  v4 = v9;
LABEL_12:
  if ( *((_DWORD *)this + 453) )
  {
    v10 = wcscmp_0(v5, L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT");
    v11 = L"SystemSettings_Activation_TOKEN";
    if ( v10 )
      v11 = v5;
    v5 = v11;
  }
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  return v4;
}
