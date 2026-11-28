/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18003B100
 * Callers:
 *     DeleteStateContainerValue @ 0x180078D00 (DeleteStateContainerValue.c)
 * Callees:
 *     RegDeleteValueW @ 0x18001E400 (RegDeleteValueW.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003A5C0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180061780 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800CCE18 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, const unsigned __int16 *a2)
{
  int v4; // eax
  PVOID v5; // rbx
  unsigned int v6; // esi
  HKEY v7; // rcx
  int v8; // eax
  signed int v9; // esi
  LSTATUS v10; // eax
  unsigned int v12; // r14d
  int v13; // edx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-40h]
  int v16; // [rsp+20h] [rbp-40h]
  int v17; // [rsp+20h] [rbp-40h]
  LPCWSTR lpValueName; // [rsp+40h] [rbp-20h] BYREF
  PVOID P; // [rsp+48h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v22; // [rsp+80h] [rbp+20h] BYREF
  unsigned int v23; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+38h] BYREF

  P = 0LL;
  lpValueName = 0LL;
  v24 = 0;
  v22 = 0;
  v23 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &P,
    0LL);
  v4 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&P,
         &v24,
         &v23,
         (unsigned __int16 **)&lpValueName,
         &v22);
  v5 = P;
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x234,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v4,
      v15);
    goto LABEL_11;
  }
  v7 = *(HKEY *)this;
  hKey[0] = 0LL;
  v8 = RegOpenKeyExInternalW(v7, (PCWSTR)P, (__int64)hKey, 0LL);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 < 0 )
  {
    if ( (unsigned int)(v9 + 2147024894) > 1 && v9 != -2147020584 )
      Logging::LogWriteSettingError(v9);
    v12 = 571;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v9,
      v16);
    v13 = -2147009092;
    goto LABEL_18;
  }
  v10 = RegDeleteValueW(hKey[0], lpValueName);
  v9 = v10;
  if ( v10 > 0 )
    v9 = (unsigned __int16)v10 | 0x80070000;
  if ( v9 < 0 )
  {
    if ( (unsigned int)(v9 + 2147024894) > 1 && v9 != -2147020584 )
      Logging::LogWriteSettingError(v9);
    v12 = 575;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v9,
      v16);
    v13 = -2147009087;
LABEL_18:
    v14 = CommonHelper::ConvertToStateError(v9, v13);
    v6 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v14,
        v17);
    goto LABEL_9;
  }
  v6 = 0;
LABEL_9:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_11:
  if ( lpValueName )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
    v5 = P;
  }
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v6;
}
