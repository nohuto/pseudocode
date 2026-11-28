/*
 * XREFs of ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800051C0
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180005090 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 * Callees:
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x1800047A0 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x18000486C (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?Add@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z @ 0x1800048A0 (-Add@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006BF0 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x180006D40 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180006D80 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180006EA0 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x180007010 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180007300 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE1C (--_V@YAXPEAX@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000AE28 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE34 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CServiceModule::_DelayStartTabtip(CServiceModule *this, const unsigned __int16 *a2)
{
  unsigned int v2; // r14d
  unsigned __int8 v4; // r15
  void *EventInSession; // rsi
  const unsigned __int16 *v6; // rdx
  unsigned int v7; // r8d
  const unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdi
  unsigned int v10; // r8d
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  unsigned int v13; // r8d
  _QWORD *v14; // rax
  void *v15; // rbx
  unsigned int v16; // r14d
  __int64 v17; // rcx
  ULONG dwMilliseconds; // [rsp+20h] [rbp-40h]
  HLOCAL v20; // [rsp+30h] [rbp-30h] BYREF
  HANDLE phToken[2]; // [rsp+38h] [rbp-28h] BYREF
  void *Block[2]; // [rsp+48h] [rbp-18h] BYREF
  __int16 v23; // [rsp+58h] [rbp-8h]
  const unsigned __int16 *v24; // [rsp+B0h] [rbp+50h] BYREF
  HLOCAL hMem; // [rsp+B8h] [rbp+58h] BYREF

  phToken[1] = (HANDLE)-2LL;
  v2 = (unsigned int)a2;
  v4 = 0;
  Block[0] = 0LL;
  Block[1] = 0LL;
  v23 = 0;
  EventInSession = 0LL;
  if ( (int)StringSd::SetOwner((StringSd *)Block, a2) >= 0 && (int)StringSd::SetGroup((StringSd *)Block, v6) >= 0 )
  {
    v8 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v7);
    v9 = (unsigned __int16 *)v8;
    v24 = v8;
    if ( v8 && (int)StringSd::AddDaclAce((StringSd *)Block, v8) >= 0 )
    {
      phToken[0] = 0LL;
      v20 = 0LL;
      if ( WTSQueryUserToken(v2, phToken) && (int)GetLogonSessionSid(phToken[0], (LPWSTR *)&v20) >= 0 )
      {
        v11 = StringAce::Allow((StringAce *)v20, (const unsigned __int16 *)0x1F0003, v10);
        v12 = v11;
        hMem = v11;
        if ( v11 && (int)StringSd::AddDaclAce((StringSd *)Block, v11) >= 0 )
        {
          hMem = 0LL;
          if ( StringSd::GetSecurityDescriptor((StringSd *)Block, &hMem) >= 0 )
            EventInSession = CreateEventInSession(v2, L"ShellDesktopSwitchEvent", v13, 1, dwMilliseconds, hMem);
          LocalFree(hMem);
        }
        operator delete[](v12);
      }
      LocalFree(v20);
    }
    operator delete[](v9);
    if ( EventInSession )
    {
      v14 = operator new(0x18uLL);
      v15 = v14;
      if ( v14 )
      {
        *v14 = EventInSession;
        *((_DWORD *)v14 + 2) = v2;
        v14[2] = this;
        if ( (int)CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Add((unsigned int *)this + 92, &v24) < 0 )
        {
          operator delete(v15);
        }
        else
        {
          v16 = (unsigned int)v24;
          v17 = 16LL * (unsigned int)v24;
          *(_QWORD *)(v17 + *((_QWORD *)this + 66)) = EventInSession;
          if ( RegisterWaitForSingleObject(
                 (PHANDLE)(*((_QWORD *)this + 66) + 8LL + v17),
                 EventInSession,
                 CServiceModule::s_LogonCallback,
                 v15,
                 0xEA60u,
                 8u) )
          {
            EventInSession = 0LL;
            v4 = 1;
          }
          else
          {
            operator delete(v15);
            CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((__int64)this + 368, v16);
          }
        }
      }
      CloseHandle(EventInSession);
    }
  }
  operator delete(Block[0]);
  return v4;
}
