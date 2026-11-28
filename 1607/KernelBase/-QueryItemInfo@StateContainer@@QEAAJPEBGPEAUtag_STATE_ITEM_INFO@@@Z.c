/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18001206C
 * Callers:
 *     QueryStateContainerItemInfo @ 0x1800108B0 (QueryStateContainerItemInfo.c)
 * Callees:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180012BA4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18001321C (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegGetValueW @ 0x18002CC10 (RegGetValueW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F0F4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800B600C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(
        StateContainer *this,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  unsigned int v6; // edx
  char *pvData; // rsi
  unsigned int v8; // ebx
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  int v11; // eax
  unsigned int v13; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v15; // [rsp+48h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-10h] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-8h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+20h] BYREF
  DWORD pdwType; // [rsp+98h] [rbp+38h] BYREF

  lpSubKey = 0LL;
  lpValue = 0LL;
  v15 = 0;
  v13 = 0;
  v6 = *((_DWORD *)this + 2);
  pvData = 0LL;
  pcbData = 0;
  v14 = 0;
  v8 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v6,
         (unsigned __int16 **)&lpSubKey,
         &v15,
         &v14,
         (unsigned __int16 **)&lpValue,
         &v13);
  if ( !v8 )
  {
    v9 = *(HKEY *)this;
    pdwType = 0;
    ValueW = RegGetValueW(v9, lpSubKey, lpValue, 0xFFFFu, &pdwType, 0LL, &pcbData);
    v8 = ValueW;
    if ( !ValueW )
    {
      if ( pcbData < 8 )
      {
        v8 = 13;
        goto LABEL_8;
      }
      pvData = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
      if ( !pvData )
      {
        v8 = 14;
        Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
        goto LABEL_8;
      }
      ValueW = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue, 0xFFFFu, &pdwType, pvData, &pcbData);
      v8 = ValueW;
      if ( !ValueW )
      {
        v11 = SettingsTypeSystem::StateRegTypeToStateType(pdwType);
        if ( v11 == 39 )
        {
          v8 = 1804;
        }
        else
        {
          *((_DWORD *)a3 + 1) = v11;
          *(_DWORD *)a3 = 3 - (v11 != 13);
          *((_QWORD *)a3 + 1) = *(_QWORD *)&pvData[pcbData - 8];
        }
        goto LABEL_8;
      }
    }
    if ( ValueW != 4312 )
    {
      if ( ValueW == 2 )
        goto LABEL_17;
      if ( ValueW != 3 )
        Logging::LogReadSettingError(ValueW);
    }
    if ( v8 != 2 )
    {
      v8 = 15810;
      goto LABEL_8;
    }
LABEL_17:
    v8 = 4312;
  }
LABEL_8:
  if ( lpSubKey )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  if ( lpValue )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( pvData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pvData);
  return v8;
}
