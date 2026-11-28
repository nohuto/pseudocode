/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800185E8
 * Callers:
 *     QueryStateContainerItemInfo @ 0x180016EC0 (QueryStateContainerItemInfo.c)
 * Callees:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180017C30 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x180019890 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegGetValueW @ 0x18003A970 (RegGetValueW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800C7E84 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(
        StateContainer *this,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  unsigned int v6; // edx
  char *pvData; // rsi
  unsigned int ValueW; // ebx
  HKEY v9; // rcx
  int v10; // eax
  unsigned int v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-10h] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-8h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+20h] BYREF
  DWORD pdwType; // [rsp+98h] [rbp+38h] BYREF

  lpSubKey = 0LL;
  lpValue = 0LL;
  v14 = 0;
  v12 = 0;
  v6 = *((_DWORD *)this + 2);
  pvData = 0LL;
  pcbData = 0;
  v13 = 0;
  ValueW = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
             a2,
             v6,
             (unsigned __int16 **)&lpSubKey,
             &v14,
             &v13,
             (unsigned __int16 **)&lpValue,
             &v12);
  if ( !ValueW )
  {
    v9 = *(HKEY *)this;
    pdwType = 0;
    ValueW = RegGetValueW(v9, lpSubKey, lpValue, 0xFFFFu, &pdwType, 0LL, &pcbData);
    if ( ValueW )
      goto LABEL_8;
    if ( pcbData < 8 )
    {
      ValueW = 13;
      goto LABEL_11;
    }
    pvData = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
    if ( !pvData )
    {
      ValueW = 14;
      Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
      goto LABEL_11;
    }
    ValueW = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue, 0xFFFFu, &pdwType, pvData, &pcbData);
    if ( ValueW )
    {
LABEL_8:
      if ( ValueW != 4312 )
      {
        if ( ValueW == 2 )
        {
          ValueW = 4312;
          goto LABEL_11;
        }
        if ( ValueW != 3 )
          Logging::LogReadSettingError(ValueW);
      }
      ValueW = 15810;
    }
    else
    {
      v10 = SettingsTypeSystem::StateRegTypeToStateType(pdwType);
      if ( v10 == 39 )
      {
        ValueW = 1804;
      }
      else
      {
        *((_DWORD *)a3 + 1) = v10;
        *(_DWORD *)a3 = 3 - (v10 != 13);
        *((_QWORD *)a3 + 1) = *(_QWORD *)&pvData[pcbData - 8];
      }
    }
  }
LABEL_11:
  if ( lpSubKey )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  if ( lpValue )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( pvData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pvData);
  return ValueW;
}
