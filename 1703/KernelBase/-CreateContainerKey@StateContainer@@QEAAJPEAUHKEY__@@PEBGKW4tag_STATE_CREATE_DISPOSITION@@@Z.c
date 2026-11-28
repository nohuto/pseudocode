/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800188FC
 * Callers:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180014BF8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180017F1C (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180014FB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x180018A20 (-ValidateContainerPathAndGetDepth@SettingValidator@@SA-BJKPEBGPEAK@Z.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(
        __int64 a1,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int Key; // eax
  unsigned int v13; // eax
  unsigned int v14[4]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = 0;
  result = SettingValidator::ValidateContainerPathAndGetDepth(a4, a3, v14);
  if ( !(_DWORD)result )
  {
    if ( !a3 || !*a3 )
    {
      *(_QWORD *)a1 = a2;
      result = 0LL;
      *(_DWORD *)(a1 + 8) = a4;
      return result;
    }
    v10 = RegOpenKeyExInternalW(a2, a3, a1, 0LL);
    v11 = v10;
    if ( v10 )
    {
      if ( a5 == 2 )
      {
        if ( v10 == 2 )
        {
          return 4312;
        }
        else
        {
          Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateContainer::CreateContainerKey", v10);
          return 15804;
        }
      }
      Key = RegCreateKeyExInternalW(a2, a3, 0LL, 0LL);
      v11 = Key;
      if ( Key )
      {
        Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateContainer::CreateContainerKey", Key);
        v13 = 15805;
        if ( v11 == 2 )
          return 4312;
        return v13;
      }
      *(_BYTE *)(a1 + 12) = 1;
    }
    *(_DWORD *)(a1 + 8) = v14[0];
    return v11;
  }
  return result;
}
