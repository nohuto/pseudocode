/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18005053C
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180004568 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800519D8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800CD608 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800CD794 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800CD954 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180050654 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800CCD00 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800CCD40 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v6; // rsi
  int Key; // eax
  signed int v8; // ebx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebp
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v6 = 168LL;
  }
  else
  {
    if ( a2 != 2 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x404,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)0x57,
               v15);
    v6 = 176LL;
  }
  if ( !*(_QWORD *)(v6 + a1) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(v6 + a1) )
    {
      v19 = 0LL;
      v11 = StateSpace::LoadHive(a1, v10, &v19);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x411,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v11,
          v15);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return v12;
      }
      *(_QWORD *)(v6 + a1) = v19;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  Key = RegCreateKeyExInternalW(
          *(_QWORD *)(v6 + a1),
          (&off_1800EE2F8)[5 * (unsigned int)(a2 - 1)],
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          a3,
          0LL,
          0LL);
  v8 = Key;
  if ( Key > 0 )
    v8 = (unsigned __int16)Key | 0x80070000;
  if ( v8 >= 0 )
    return 0LL;
  Logging::LogDataStoreError(L"StateSpace::GetHive", v8);
  Logging::LogAppHiveLoadError(*(const unsigned __int16 **)(a1 + 24), v8);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x41F,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v8,
    v16);
  v13 = CommonHelper::ConvertToStateError(v8, -2147009096);
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v13,
      v17);
  return v14;
}
