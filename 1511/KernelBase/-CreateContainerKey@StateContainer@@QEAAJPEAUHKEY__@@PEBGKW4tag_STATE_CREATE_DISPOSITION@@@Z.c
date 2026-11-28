/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18002F758
 * Callers:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18002D988 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18005FDD0 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 * Callees:
 *     RegCreateKeyExW @ 0x18001BE60 (RegCreateKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x18002FE88 (-ValidateContainerPathAndGetDepth@SettingValidator@@SA-BJKPEBGPEAK@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(
        __int64 a1,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  __int64 result; // rax
  const WCHAR *v10; // rdx
  LSTATUS Key; // eax
  unsigned int v12; // ebx
  LSTATUS v13; // eax
  unsigned int v14; // eax
  unsigned int v15[4]; // [rsp+50h] [rbp-18h] BYREF

  v15[0] = 0;
  result = SettingValidator::ValidateContainerPathAndGetDepth(a4, a3, v15);
  if ( !(_DWORD)result )
  {
    if ( !a3 || !*a3 )
    {
      *(_QWORD *)a1 = a2;
      result = 0LL;
      *(_DWORD *)(a1 + 8) = a4;
      return result;
    }
    if ( a5 == 2 )
    {
      v13 = RegOpenKeyExInternalW(a2, v10, 0, 0xF003Fu, (_QWORD *)a1, 0LL);
      v12 = v13;
      if ( v13 )
      {
        if ( v13 == 2 )
        {
          return 4312;
        }
        else
        {
          Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateContainer::CreateContainerKey", v13);
          return 15804;
        }
      }
    }
    else
    {
      Key = RegCreateKeyExW(a2, v10, 0, 0LL, 0, 0xF003Fu, 0LL, (PHKEY)a1, 0LL);
      v12 = Key;
      if ( Key )
      {
        Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateContainer::CreateContainerKey", Key);
        v14 = 15805;
        if ( v12 == 2 )
          return 4312;
        return v14;
      }
    }
    *(_DWORD *)(a1 + 8) = v15[0];
    return v12;
  }
  return result;
}
