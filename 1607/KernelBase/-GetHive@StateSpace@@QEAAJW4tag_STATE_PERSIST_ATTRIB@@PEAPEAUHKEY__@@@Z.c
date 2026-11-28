/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180010058
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180004EB8 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18000CF40 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B743C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800B7590 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B7600 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180010170 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, int a2, HKEY *a3)
{
  HKEY *v6; // rdi
  LSTATUS Key; // eax
  unsigned int v8; // ebx
  _RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rdx
  unsigned int v12; // ebp
  unsigned int v13; // ecx
  HKEY v14; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v6 = (HKEY *)(a1 + 168);
  }
  else
  {
    if ( a2 != 2 )
      return 87LL;
    v6 = (HKEY *)(a1 + 176);
  }
  if ( !*v6 )
  {
    v10 = (_RTL_SRWLOCK *)(a1 + 184);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*v6 )
    {
      v14 = 0LL;
      v12 = StateSpace::LoadHive(a1, v11, &v14);
      if ( v12 )
      {
        RtlReleaseSRWLockExclusive(v10);
        return v12;
      }
      *v6 = v14;
    }
    RtlReleaseSRWLockExclusive(v10);
  }
  Key = RegCreateKeyExW(*v6, (&off_1800D1038)[5 * (unsigned int)(a2 - 1)], 0, 0LL, 0, 0xF003Fu, 0LL, a3, 0LL);
  v8 = Key;
  if ( Key )
  {
    Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateSpace::GetHive", Key);
    Logging::LogEvent(&APPMODELSTATE_APPHIVELOAD_ERROR_EVENT, *(const unsigned __int16 **)(a1 + 24), v8);
    v13 = 15800;
    if ( v8 == 2 )
      return 4312;
    return v13;
  }
  return v8;
}
