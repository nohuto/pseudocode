/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18003A9E4
 * Callers:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800519D8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180051C24 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x180067308 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800CCD40 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(
        __int64 a1,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  int Depth; // eax
  unsigned int v10; // ebx
  int v11; // eax
  signed int v12; // ebx
  unsigned int v14; // edi
  int v15; // edx
  int v16; // eax
  int Key; // eax
  int v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+20h] [rbp-58h]
  unsigned int v21[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v21[0] = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(a4, a3, v21);
  v10 = Depth;
  if ( Depth < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth,
      v18);
  }
  else
  {
    if ( !a3 || !*a3 )
    {
      *(_QWORD *)a1 = a2;
      *(_DWORD *)(a1 + 8) = a4;
      return 0LL;
    }
    v11 = RegOpenKeyExInternalW(a2, a3, a1, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v12 >= 0 )
    {
LABEL_7:
      *(_DWORD *)(a1 + 8) = v21[0];
      return 0LL;
    }
    if ( a5 == 2 )
    {
      if ( v12 != -2147024894 )
        Logging::LogDataStoreError(L"StateContainer::CreateContainerKey", v12);
      v14 = 201;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v12,
        v19);
      v15 = -2147009092;
    }
    else
    {
      Key = RegCreateKeyExInternalW(a2, a3, 0LL, 0LL);
      v12 = Key;
      if ( Key > 0 )
        v12 = (unsigned __int16)Key | 0x80070000;
      if ( v12 < 0 )
        Logging::LogDataStoreError(L"StateContainer::CreateContainerKey", v12);
      else
        *(_BYTE *)(a1 + 12) = 1;
      if ( v12 >= 0 )
        goto LABEL_7;
      v14 = 215;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD7,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v12,
        0);
      v15 = -2147009091;
    }
    v16 = CommonHelper::ConvertToStateError(v12, v15);
    v10 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v16,
        v20);
  }
  return v10;
}
