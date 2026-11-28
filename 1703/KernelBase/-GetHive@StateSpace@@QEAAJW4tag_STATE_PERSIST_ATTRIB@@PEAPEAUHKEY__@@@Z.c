/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180016390
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180005FAC (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180014BF8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800C856C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800C86BC (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800C8724 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180014FB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800164A0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, int a2)
{
  __int64 v4; // rsi
  int Key; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  unsigned int v9; // ebp
  unsigned int v10; // ecx
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v4 = 168LL;
  }
  else
  {
    if ( a2 != 2 )
      return 87LL;
    v4 = 176LL;
  }
  if ( !*(_QWORD *)(v4 + a1) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(v4 + a1) )
    {
      v11 = 0LL;
      v9 = StateSpace::LoadHive(a1, v8, &v11);
      if ( v9 )
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return v9;
      }
      *(_QWORD *)(v4 + a1) = v11;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  Key = RegCreateKeyExInternalW(*(_QWORD *)(v4 + a1), (&off_1800E41A8)[5 * (unsigned int)(a2 - 1)], 0LL, 0LL);
  v6 = Key;
  if ( Key )
  {
    Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateSpace::GetHive", Key);
    Logging::LogEvent(&APPMODELSTATE_APPHIVELOAD_ERROR_EVENT, *(const unsigned __int16 **)(a1 + 24), v6);
    v10 = 15800;
    if ( v6 == 2 )
      return 4312;
    return v10;
  }
  return v6;
}
