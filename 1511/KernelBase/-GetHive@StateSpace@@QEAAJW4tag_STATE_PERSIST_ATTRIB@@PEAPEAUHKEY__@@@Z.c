/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002E1F0
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180004A8C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18005FDD0 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B7750 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800B78A4 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B7914 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     RegCreateKeyExW @ 0x18001BE60 (RegCreateKeyExW.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002E340 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, int a2, HKEY *a3)
{
  HKEY *v7; // rdi
  _RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // ebp
  LSTATUS Key; // eax
  unsigned int v12; // ebx
  unsigned int v13; // ecx
  HKEY v14; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v7 = (HKEY *)(a1 + 152);
  }
  else
  {
    if ( a2 != 2 )
      return 87LL;
    v7 = (HKEY *)(a1 + 160);
  }
  if ( !*v7 )
  {
    v8 = (_RTL_SRWLOCK *)(a1 + 168);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 168));
    if ( !*v7 )
    {
      v14 = 0LL;
      v10 = StateSpace::LoadHive(a1, v9, &v14);
      if ( v10 )
      {
        RtlReleaseSRWLockExclusive(v8);
        return v10;
      }
      *v7 = v14;
    }
    RtlReleaseSRWLockExclusive(v8);
  }
  Key = RegCreateKeyExW(*v7, (&off_1800D2D28)[5 * (unsigned int)(a2 - 1)], 0, 0LL, 0, 0xF003Fu, 0LL, a3, 0LL);
  v12 = Key;
  if ( Key )
  {
    Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateSpace::GetHive", Key);
    Logging::LogEvent(&APPMODELSTATE_APPHIVELOAD_ERROR_EVENT, *(const unsigned __int16 **)(a1 + 24), v12);
    v13 = 15800;
    if ( v12 == 2 )
      return 4312;
    return v13;
  }
  return v12;
}
