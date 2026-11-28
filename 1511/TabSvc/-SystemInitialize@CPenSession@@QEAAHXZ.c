/*
 * XREFs of ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180006350
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005A10 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x1800064A0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180007300 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     WPP_SF_sd @ 0x180018EE8 (WPP_SF_sd.c)
 */

_BOOL8 __fastcall CPenSession::SystemInitialize(CPenSession *this)
{
  signed int v2; // edi
  unsigned int v4; // r8d
  void *EventInSession; // rax
  unsigned int v6; // r8d
  void *v7; // rax
  signed int LastError; // eax
  signed int v9; // eax
  int v10; // [rsp+20h] [rbp-18h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      (unsigned int)&WPP_d25c4c682de5e5e20edf38f738edeea5_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::SystemInitialize",
      *((_DWORD *)this + 1));
  if ( !*((_QWORD *)this + 4) )
  {
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
            1u,
            &SecurityDescriptor,
            0LL) )
    {
      v2 = -2147467259;
LABEL_16:
      LocalFree(SecurityDescriptor);
      goto LABEL_6;
    }
    EventInSession = CreateEventInSession(
                       *((_DWORD *)this + 1),
                       L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request2",
                       v4,
                       0,
                       v10,
                       SecurityDescriptor);
    *((_QWORD *)this + 4) = EventInSession;
    if ( !EventInSession )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      if ( v2 < 0 )
        goto LABEL_16;
    }
    LocalFree(SecurityDescriptor);
  }
  if ( !*((_QWORD *)this + 6) )
  {
    SecurityDescriptor = 0LL;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
           1u,
           &SecurityDescriptor,
           0LL) )
    {
      v7 = CreateEventInSession(
             *((_DWORD *)this + 1),
             L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sdl",
             v6,
             0,
             v10,
             SecurityDescriptor);
      *((_QWORD *)this + 6) = v7;
      if ( v7 )
      {
        v2 = 0;
      }
      else
      {
        v9 = GetLastError();
        v2 = v9;
        if ( v9 > 0 )
          v2 = (unsigned __int16)v9 | 0x80070000;
      }
    }
    else
    {
      v2 = -2147467259;
    }
    goto LABEL_16;
  }
LABEL_6:
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14,
      (unsigned int)&WPP_d25c4c682de5e5e20edf38f738edeea5_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::SystemInitialize",
      v2);
  return v2 >= 0;
}
