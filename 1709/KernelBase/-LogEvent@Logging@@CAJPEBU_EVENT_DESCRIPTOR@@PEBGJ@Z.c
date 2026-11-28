/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180053BB8
 * Callers:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800CCD00 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800CCD40 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800CCD80 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800CCE18 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x1800CD5A0 (-LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18005124C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x18007ABB8 (-Initialize@Logging@@CAJXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, const unsigned __int16 *a2, int a3)
{
  REGHANDLE v5; // rcx
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // eax
  ULONG v13; // eax
  int v14; // [rsp+20h] [rbp-40h]
  unsigned __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  const unsigned __int16 *v16; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+3Ch] [rbp-24h]
  int *v19; // [rsp+40h] [rbp-20h]
  int v20; // [rsp+48h] [rbp-18h]
  int v21; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v23; // [rsp+90h] [rbp+30h] BYREF

  v23 = a3;
  RtlAcquireSRWLockShared(&Logging::lock);
  v5 = Logging::eventRegisteredHandle;
  LOBYTE(v14) = 1;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    LOBYTE(v14) = 0;
    v8 = Logging::Initialize();
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x139,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_4;
    }
    RtlAcquireSRWLockShared(&Logging::lock);
    v5 = Logging::eventRegisteredHandle;
    LOBYTE(v14) = 1;
    if ( !Logging::eventRegisteredHandle )
    {
      v9 = 1359LL;
      v10 = 320LL;
LABEL_15:
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)v10,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (const char *)v9);
      goto LABEL_16;
    }
  }
  if ( !EtwEventEnabled(v5, EventDescriptor) )
  {
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  v15 = 0LL;
  v11 = RtlStringCchLengthW(a2, 0x7FFFFFFFLL, &v15);
  if ( v11 >= 0 )
  {
    v18 = 0;
    v21 = 0;
    v16 = a2;
    v17 = 2 * v15 + 2;
    v19 = &v23;
    v20 = 4;
    v13 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v16);
    if ( !v13 )
      goto LABEL_3;
    v9 = v13;
    v10 = 336LL;
    goto LABEL_15;
  }
  v12 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)0x148,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
          (const char *)(unsigned int)v11,
          v14);
LABEL_16:
  v6 = v12;
LABEL_4:
  if ( (_BYTE)v14 )
    RtlReleaseSRWLockShared(&Logging::lock);
  return v6;
}
