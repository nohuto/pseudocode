/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18003AF54
 * Callers:
 *     _lambda_577ff4f2e2820833a5e6647eddc9c80b_::operator() @ 0x18006C384 (_lambda_577ff4f2e2820833a5e6647eddc9c80b_--operator().c)
 * Callees:
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003A5C0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180061780 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800CCE18 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::WriteSetting(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        const void *a4,
        size_t Size,
        _QWORD *a6)
{
  DWORD v9; // r14d
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdi
  DWORD cbData; // r15d
  PVOID Heap; // rax
  const BYTE *v15; // rbx
  HKEY v16; // rcx
  LSTATUS v17; // eax
  signed int v18; // ebx
  HKEY v20; // rcx
  int Key; // eax
  signed int v22; // edi
  int v23; // eax
  __int64 v24; // rdx
  int lpData; // [rsp+20h] [rbp-60h]
  int lpDataa; // [rsp+20h] [rbp-60h]
  int lpDatab; // [rsp+20h] [rbp-60h]
  unsigned int v28; // [rsp+50h] [rbp-30h] BYREF
  LPCWSTR lpValueName; // [rsp+58h] [rbp-28h] BYREF
  PVOID v30; // [rsp+60h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-18h]
  PVOID P; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v34; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v35; // [rsp+D0h] [rbp+50h] BYREF

  if ( (unsigned int)(a3 - 1) > 0x25 )
    v9 = 100000000;
  else
    v9 = dword_1801A71B4[2 * a3];
  v30 = 0LL;
  lpValueName = 0LL;
  v28 = 0;
  v35 = 0;
  v34 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v30,
    0LL);
  v10 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          *(_DWORD *)(a1 + 8),
          (unsigned __int16 **)&v30,
          &v28,
          &v34,
          (unsigned __int16 **)&lpValueName,
          &v35);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = (unsigned int)Size;
    cbData = Size + 8;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(Size + 8));
    P = Heap;
    v15 = (const BYTE *)Heap;
    if ( !Heap )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EC,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000ELL,
        lpData);
LABEL_15:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      goto LABEL_16;
    }
    memcpy_0(Heap, a4, (unsigned int)v12);
    if ( a6 )
    {
      *(_QWORD *)&v15[v12] = *a6;
    }
    else
    {
      *(_QWORD *)&v15[v12] = MEMORY[0x7FFE0014];
      v15 = (const BYTE *)P;
    }
    hKey = 0LL;
    if ( !v30 || *(_WORD *)v30 == 19456 )
    {
      v16 = *(HKEY *)a1;
    }
    else
    {
      v20 = *(HKEY *)a1;
      hKey = 0LL;
      Key = RegCreateKeyExInternalW(v20, v30, 0LL, 0LL);
      v22 = Key;
      if ( Key > 0 )
        v22 = (unsigned __int16)Key | 0x80070000;
      if ( v22 < 0 )
      {
        if ( v22 != -2147024735 )
          Logging::LogWriteSettingError(v22);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x209,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v22,
          0);
        v23 = CommonHelper::ConvertToStateError(v22, -2147009091);
        v11 = v23;
        if ( v23 >= 0 )
          goto LABEL_13;
        v24 = 521LL;
        goto LABEL_38;
      }
      v16 = hKey;
    }
    v17 = RegSetValueExW(v16, lpValueName, 0, v9, v15, cbData);
    v18 = v17;
    if ( v17 > 0 )
      v18 = (unsigned __int16)v17 | 0x80070000;
    if ( v18 >= 0 )
    {
      v11 = 0;
      goto LABEL_13;
    }
    if ( v18 != -2147024735 )
      Logging::LogWriteSettingError(v18);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x219,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v18,
      lpDataa);
    v23 = CommonHelper::ConvertToStateError(v18, -2147009088);
    v11 = v23;
    if ( v23 >= 0 )
      goto LABEL_13;
    v24 = 537LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v23,
      lpDatab);
LABEL_13:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1E7,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v10,
    lpData);
LABEL_16:
  if ( lpValueName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  if ( v30 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
  return v11;
}
