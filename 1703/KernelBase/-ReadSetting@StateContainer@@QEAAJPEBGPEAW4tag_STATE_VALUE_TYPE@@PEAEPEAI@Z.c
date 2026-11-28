/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800180B4
 * Callers:
 *     ReadStateContainerValue @ 0x180017B50 (ReadStateContainerValue.c)
 * Callees:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180017C30 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x180019890 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegGetValueW @ 0x18003A970 (RegGetValueW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800C7E84 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::ReadSetting(
        StateContainer *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  PVOID Heap; // r14
  unsigned int v9; // edx
  ULONG v10; // ebx
  HKEY v11; // rcx
  DWORD v12; // r13d
  LSTATUS ValueW; // eax
  int v14; // eax
  unsigned int v15; // r15d
  SIZE_T v16; // rdx
  int v17; // r8d
  unsigned int v18; // ecx
  LSTATUS v20; // eax
  size_t v21; // r8
  DWORD pcbData; // [rsp+40h] [rbp-30h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v24; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+4Ch] [rbp-24h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValue; // [rsp+60h] [rbp-10h] BYREF

  lpSubKey = 0LL;
  Heap = 0LL;
  lpValue = 0LL;
  v9 = *((_DWORD *)this + 2);
  v26 = 0;
  v24 = 0;
  v25 = 0;
  v10 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          v9,
          (unsigned __int16 **)&lpSubKey,
          &v26,
          &v25,
          (unsigned __int16 **)&lpValue,
          &v24);
  if ( !v10 )
  {
    v11 = *(HKEY *)this;
    v12 = *a5;
    pdwType = 0;
    pcbData = v12;
    ValueW = RegGetValueW(v11, lpSubKey, lpValue, 0xFFFFu, &pdwType, a4, &pcbData);
    v10 = ValueW;
    if ( ValueW && ValueW != 234 )
    {
      if ( ValueW == 2 )
      {
        v10 = 4312;
      }
      else
      {
        Logging::LogReadSettingError(ValueW);
        v10 = 15807;
      }
      *a5 = 0;
    }
    else
    {
      v14 = 0;
      if ( pdwType == 1 )
        v14 = 2;
      v15 = v14 + 8;
      if ( pcbData < v14 + 8
        || (v17 = SettingsTypeSystem::StateRegTypeToStateType(pdwType), (unsigned int)(v17 - 1) > 0x25) )
      {
        v10 = 13;
      }
      else
      {
        v18 = v16 - v15;
        *(_DWORD *)a3 = v17;
        *a5 = v16 - v15;
        if ( v10 )
        {
          if ( (unsigned int)v16 - v12 > v15 )
          {
            v10 = 122;
            *a5 = v18;
          }
          else
          {
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
            if ( Heap )
            {
              v20 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue, 0xFFFFu, &pdwType, Heap, &pcbData);
              v10 = v20;
              if ( v20 )
              {
                if ( v20 == 2 )
                {
                  v10 = 4312;
                }
                else
                {
                  Logging::LogReadSettingError(v20);
                  v10 = 15807;
                }
                *a5 = 0;
              }
              else
              {
                v21 = pcbData - v15;
                *a5 = v21;
                memcpy_0(a4, Heap, v21);
              }
            }
            else
            {
              v10 = 14;
              Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
            }
          }
        }
        else if ( !a4 && v18 )
        {
          v10 = 122;
        }
      }
    }
  }
  if ( lpSubKey )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  if ( lpValue )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v10;
}
