/*
 * XREFs of ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800086E0
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x1800085F4 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 * Callees:
 *     ?Add@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z @ 0x180007DBC (-Add@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x180007E3C (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180007E68 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180009800 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000A500 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000A700 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x18000A8C0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000EA7C (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CServiceModule::_DelayStartTabtip(CServiceModule *this, unsigned int a2)
{
  unsigned __int8 v4; // r15
  void *EventInSession; // rsi
  unsigned int v6; // r8d
  const unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi
  unsigned int v9; // r8d
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rbx
  unsigned int v12; // r8d
  _QWORD *v13; // rax
  void *v14; // rbx
  unsigned int v15; // r14d
  __int64 v16; // rcx
  signed int LastError; // eax
  bool v19; // sf
  ULONG dwMilliseconds; // [rsp+20h] [rbp-40h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem[2]; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR StringSecurityDescriptor[2]; // [rsp+48h] [rbp-18h] BYREF
  __int16 v24; // [rsp+58h] [rbp-8h]
  const unsigned __int16 *v25; // [rsp+B0h] [rbp+50h] BYREF
  HANDLE phToken; // [rsp+B8h] [rbp+58h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  v4 = 0;
  StringSecurityDescriptor[0] = 0LL;
  StringSecurityDescriptor[1] = 0LL;
  v24 = 0;
  EventInSession = 0LL;
  if ( StringBuffer::Append((StringBuffer *)StringSecurityDescriptor, L"O:") >= 0
    && StringBuffer::Append((StringBuffer *)StringSecurityDescriptor, L"SY") >= 0
    && StringBuffer::Append((StringBuffer *)StringSecurityDescriptor, L"G:") >= 0
    && StringBuffer::Append((StringBuffer *)StringSecurityDescriptor, L"SY") >= 0 )
  {
    v7 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v6);
    v8 = (unsigned __int16 *)v7;
    v25 = v7;
    if ( v7 && (int)StringSd::AddDaclAce((StringSd *)StringSecurityDescriptor, v7) >= 0 )
    {
      phToken = 0LL;
      hMem[0] = 0LL;
      if ( WTSQueryUserToken(a2, &phToken) && (int)GetLogonSessionSid(phToken, (LPWSTR *)hMem) >= 0 )
      {
        v10 = StringAce::Allow((StringAce *)hMem[0], (const unsigned __int16 *)0x1F0003, v9);
        v11 = v10;
        SecurityDescriptor = v10;
        if ( v10 && (int)StringSd::AddDaclAce((StringSd *)StringSecurityDescriptor, v10) >= 0 )
        {
          SecurityDescriptor = 0LL;
          if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
                 StringSecurityDescriptor[0],
                 1u,
                 &SecurityDescriptor,
                 0LL) )
          {
            goto LABEL_12;
          }
          LastError = GetLastError();
          v19 = LastError < 0;
          if ( LastError > 0 )
            v19 = 1;
          if ( !v19 )
LABEL_12:
            EventInSession = CreateEventInSession(
                               a2,
                               L"ShellDesktopSwitchEvent",
                               v12,
                               1,
                               dwMilliseconds,
                               SecurityDescriptor);
          LocalFree(SecurityDescriptor);
        }
        operator delete[](v11);
      }
      if ( phToken )
      {
        CloseHandle(phToken);
        phToken = 0LL;
      }
      LocalFree(hMem[0]);
    }
    operator delete[](v8);
    if ( EventInSession )
    {
      v13 = operator new(0x18uLL);
      v14 = v13;
      if ( v13 )
      {
        *v13 = EventInSession;
        *((_DWORD *)v13 + 2) = a2;
        v13[2] = this;
        if ( (int)CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Add((unsigned int *)this + 92, &v25) < 0 )
        {
          operator delete(v14);
        }
        else
        {
          v15 = (unsigned int)v25;
          v16 = 16LL * (unsigned int)v25;
          *(_QWORD *)(v16 + *((_QWORD *)this + 66)) = EventInSession;
          if ( RegisterWaitForSingleObject(
                 (PHANDLE)(*((_QWORD *)this + 66) + 8LL + v16),
                 EventInSession,
                 CServiceModule::s_LogonCallback,
                 v14,
                 0xEA60u,
                 8u) )
          {
            EventInSession = 0LL;
            v4 = 1;
          }
          else
          {
            operator delete(v14);
            CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((__int64)this + 368, v15);
          }
        }
      }
      CloseHandle(EventInSession);
    }
  }
  operator delete((void *)StringSecurityDescriptor[0]);
  return v4;
}
