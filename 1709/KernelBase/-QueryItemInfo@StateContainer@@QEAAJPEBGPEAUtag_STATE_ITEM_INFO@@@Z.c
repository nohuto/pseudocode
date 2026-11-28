/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18003B344
 * Callers:
 *     QueryStateContainerItemInfo @ 0x1800533D0 (QueryStateContainerItemInfo.c)
 * Callees:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003A5C0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18003A984 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180061780 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800CCD80 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(
        StateContainer *this,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  int v6; // eax
  LPCWSTR v7; // rbx
  unsigned int v8; // edi
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  signed int v11; // edi
  char *v12; // rbx
  LSTATUS v13; // eax
  signed int v14; // edi
  int v15; // eax
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  int pdwType; // [rsp+20h] [rbp-50h]
  int pdwTypea; // [rsp+20h] [rbp-50h]
  unsigned int v25; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v27; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpValue; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  DWORD pcbData; // [rsp+90h] [rbp+20h] BYREF
  DWORD v33; // [rsp+A8h] [rbp+38h] BYREF

  lpSubKey = 0LL;
  lpValue = 0LL;
  v27 = 0;
  v25 = 0;
  pcbData = 0;
  v26 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         &v27,
         &v26,
         (unsigned __int16 **)&lpValue,
         &v25);
  v7 = lpValue;
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x258,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v6,
      pdwType);
  }
  else
  {
    v9 = *(HKEY *)this;
    v33 = 0;
    ValueW = RegGetValueW(v9, lpSubKey, lpValue, 0xFFFFu, &v33, 0LL, &pcbData);
    v11 = ValueW;
    if ( ValueW > 0 )
      v11 = (unsigned __int16)ValueW | 0x80070000;
    if ( v11 >= 0 )
    {
      if ( pcbData >= 8 )
      {
        P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, pcbData);
        v12 = (char *)P;
        if ( P )
        {
          v13 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue, 0xFFFFu, &v33, P, &pcbData);
          v14 = v13;
          if ( v13 > 0 )
            v14 = (unsigned __int16)v13 | 0x80070000;
          if ( v14 < 0 )
          {
            if ( (unsigned int)(v14 + 2147024894) > 1 && v14 != -2147020584 )
              Logging::LogReadSettingError(v14);
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x267,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)(unsigned int)v14,
              pdwTypea);
            v21 = CommonHelper::ConvertToStateError(v14, -2147009086);
            v8 = v21;
            if ( v21 >= 0 )
              goto LABEL_12;
            v22 = (unsigned int)v21;
            v20 = 615LL;
            goto LABEL_34;
          }
          v15 = SettingsTypeSystem::StateRegTypeToStateType(v33);
          if ( v15 != 39 )
          {
            *((_DWORD *)a3 + 1) = v15;
            *(_DWORD *)a3 = 3 - (v15 != 13);
            v8 = 0;
            *((_QWORD *)a3 + 1) = *(_QWORD *)&v12[pcbData - 8];
LABEL_12:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            v7 = lpValue;
            goto LABEL_13;
          }
          v8 = -2147023092;
          v20 = 618LL;
        }
        else
        {
          v8 = -2147024882;
          v20 = 610LL;
        }
        v22 = v8;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v22,
          pdwTypea);
        goto LABEL_12;
      }
      v8 = -2147024883;
      v19 = 607LL;
      v18 = 2147942413LL;
      goto LABEL_21;
    }
    if ( (unsigned int)(v11 + 2147024894) > 1 && v11 != -2147020584 )
      Logging::LogReadSettingError(v11);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v11,
      pdwTypea);
    v17 = CommonHelper::ConvertToStateError(v11, -2147009086);
    v8 = v17;
    if ( v17 < 0 )
    {
      v18 = (unsigned int)v17;
      v19 = 605LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v18,
        pdwTypea);
    }
  }
LABEL_13:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( lpSubKey )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  return v8;
}
