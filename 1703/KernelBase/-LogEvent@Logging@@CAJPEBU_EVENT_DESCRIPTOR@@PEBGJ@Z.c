/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180014FB8
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180005FAC (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180016390 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800164A0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800188FC (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800C7E84 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C7EDC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x1800C8530 (-LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800C8724 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180017A3C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x18005F8C0 (-Initialize@Logging@@CAJXZ.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, const unsigned __int16 *a2, int a3)
{
  ULONG v5; // ebx
  REGHANDLE v6; // rcx
  unsigned int v8[2]; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int16 *v9; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-30h]
  int v11; // [rsp+34h] [rbp-2Ch]
  int *v12; // [rsp+38h] [rbp-28h]
  int v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+44h] [rbp-1Ch]
  int v15; // [rsp+A0h] [rbp+40h] BYREF

  v15 = a3;
  v5 = 0;
  RtlAcquireSRWLockShared(&Logging::lock);
  v6 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    v5 = Logging::Initialize();
    if ( v5 )
      return v5;
    RtlAcquireSRWLockShared(&Logging::lock);
    v6 = Logging::eventRegisteredHandle;
    if ( !Logging::eventRegisteredHandle )
    {
      RtlReleaseSRWLockShared(&Logging::lock);
      return 1359;
    }
  }
  if ( EtwEventEnabled(v6, EventDescriptor) )
  {
    *(_QWORD *)v8 = 0LL;
    v5 = CommonHelper::StringCchLengthW(a2, 0x7FFFFFFFuLL, v8);
    if ( !v5 )
    {
      v11 = 0;
      v14 = 0;
      v9 = a2;
      v10 = 2 * v8[0] + 2;
      v12 = &v15;
      v13 = 4;
      v5 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v9);
    }
  }
  RtlReleaseSRWLockShared(&Logging::lock);
  return v5;
}
