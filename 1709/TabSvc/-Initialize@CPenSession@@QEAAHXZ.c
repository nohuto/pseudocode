/*
 * XREFs of ?Initialize@CPenSession@@QEAAHXZ @ 0x180009AE0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180008E00 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180007E68 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180009800 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800099A0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000A500 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000A700 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x18000A8C0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000EA7C (--3@YAXPEAX@Z.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall CPenSession::Initialize(CPenSession *this)
{
  signed int LogonSessionSid; // esi
  unsigned int v3; // r12d
  unsigned int v4; // r8d
  const unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rdi
  unsigned int v7; // r8d
  const unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rbx
  WCHAR *v10; // r15
  unsigned int v11; // r8d
  void *EventInSession; // rax
  unsigned int v13; // r8d
  const unsigned __int16 *v14; // rax
  unsigned int v15; // r8d
  const unsigned __int16 *v16; // rax
  unsigned int v17; // r8d
  void *v18; // rax
  unsigned int v19; // r8d
  const unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rbx
  WCHAR *v22; // rdi
  unsigned int v23; // r8d
  void *v24; // rax
  unsigned int v25; // r8d
  const unsigned __int16 *v26; // rax
  unsigned int v27; // r8d
  const unsigned __int16 *v28; // rax
  unsigned int v29; // r8d
  void *v30; // rax
  unsigned int v31; // r8d
  const unsigned __int16 *v32; // rax
  unsigned int v33; // r8d
  const unsigned __int16 *v34; // rax
  unsigned int v35; // r8d
  void *v36; // rax
  unsigned int v37; // r8d
  const unsigned __int16 *v38; // rax
  unsigned int v39; // r8d
  const unsigned __int16 *v40; // rax
  unsigned int v41; // r8d
  void *v42; // rax
  unsigned int v43; // r8d
  const unsigned __int16 *v44; // rax
  unsigned int v45; // r8d
  const unsigned __int16 *v46; // rax
  unsigned int v47; // r8d
  void *v48; // rax
  char v50; // al
  WCHAR *v51; // rcx
  signed int LastError; // eax
  signed int v53; // eax
  signed int v54; // eax
  signed int v55; // eax
  signed int v56; // eax
  signed int v57; // eax
  signed int v58; // eax
  signed int v59; // eax
  signed int v60; // eax
  signed int v61; // eax
  signed int v62; // eax
  signed int v63; // eax
  signed int v64; // eax
  signed int v65; // eax
  int v66; // [rsp+20h] [rbp-48h]
  LPCWSTR StringSecurityDescriptor; // [rsp+40h] [rbp-28h] BYREF
  __int64 v68; // [rsp+48h] [rbp-20h]
  __int16 v69; // [rsp+50h] [rbp-18h]
  HLOCAL hMem; // [rsp+B0h] [rbp+48h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+B8h] [rbp+50h] BYREF
  HANDLE phToken; // [rsp+C0h] [rbp+58h] BYREF
  const unsigned __int16 *v73; // [rsp+C8h] [rbp+60h]

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_f73e309a18e83d24f42783c7457c01d1_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      *((_DWORD *)this + 1));
  phToken = 0LL;
  if ( WTSQueryUserToken(*((_DWORD *)this + 1), &phToken) )
  {
    hMem = 0LL;
    LogonSessionSid = GetLogonSessionSid(phToken, (LPWSTR *)&hMem);
    v3 = 1;
    if ( LogonSessionSid < 0 )
    {
LABEL_90:
      if ( phToken )
        CloseHandle(phToken);
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          (unsigned int)&WPP_f73e309a18e83d24f42783c7457c01d1_Traceguids,
          (unsigned int)"PENSERVICE_CPenSession::Initialize",
          LogonSessionSid);
      }
      if ( LogonSessionSid < 0 )
        v3 = 0;
      LocalFree(hMem);
      return v3;
    }
    if ( !*((_QWORD *)this + 2) )
    {
      StringSecurityDescriptor = 0LL;
      v68 = 0LL;
      v69 = 0;
      if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"O:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"G:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0 )
      {
        goto LABEL_195;
      }
      v5 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v4);
      v6 = (unsigned __int16 *)v5;
      v73 = v5;
      if ( !v5 )
      {
        LogonSessionSid = -2147024882;
        operator delete[](0LL);
        operator delete((void *)StringSecurityDescriptor);
        goto LABEL_90;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v5);
      if ( LogonSessionSid < 0 )
        goto LABEL_112;
      v8 = StringAce::Allow((StringAce *)hMem, (const unsigned __int16 *)2, v7);
      v9 = (unsigned __int16 *)v8;
      if ( !v8 )
      {
        LogonSessionSid = -2147024882;
        operator delete[](0LL);
        goto LABEL_112;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v8);
      if ( LogonSessionSid < 0 )
      {
        operator delete[](v9);
        goto LABEL_112;
      }
      SecurityDescriptor = 0LL;
      v10 = (WCHAR *)StringSecurityDescriptor;
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        LastError = GetLastError();
        LogonSessionSid = LastError;
        if ( LastError > 0 )
          LogonSessionSid = (unsigned __int16)LastError | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_121;
      }
      EventInSession = CreateEventInSession(
                         *((_DWORD *)this + 1),
                         L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request",
                         v11,
                         0,
                         v66,
                         SecurityDescriptor);
      *((_QWORD *)this + 2) = EventInSession;
      if ( !EventInSession )
      {
        v53 = GetLastError();
        LogonSessionSid = v53;
        if ( v53 > 0 )
          LogonSessionSid = (unsigned __int16)v53 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_121;
      }
      LocalFree(SecurityDescriptor);
      operator delete[](v9);
      operator delete[](v6);
      operator delete(v10);
    }
    if ( !*((_QWORD *)this + 3) )
    {
      StringSecurityDescriptor = 0LL;
      v68 = 0LL;
      v69 = 0;
      if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"O:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"G:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0 )
      {
        goto LABEL_195;
      }
      v14 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v13);
      v6 = (unsigned __int16 *)v14;
      v73 = v14;
      if ( !v14 )
        goto LABEL_184;
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v14);
      if ( LogonSessionSid < 0 )
        goto LABEL_112;
      v16 = StringAce::Allow((StringAce *)hMem, (const unsigned __int16 *)0x100000, v15);
      v9 = (unsigned __int16 *)v16;
      if ( !v16 )
        goto LABEL_186;
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v16);
      if ( LogonSessionSid < 0 )
        goto LABEL_113;
      SecurityDescriptor = 0LL;
      v10 = (WCHAR *)StringSecurityDescriptor;
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        v54 = GetLastError();
        LogonSessionSid = v54;
        if ( v54 > 0 )
          LogonSessionSid = (unsigned __int16)v54 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_121;
      }
      v18 = CreateEventInSession(
              *((_DWORD *)this + 1),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
              v17,
              0,
              v66,
              SecurityDescriptor);
      *((_QWORD *)this + 3) = v18;
      if ( !v18 )
      {
        v55 = GetLastError();
        LogonSessionSid = v55;
        if ( v55 > 0 )
          LogonSessionSid = (unsigned __int16)v55 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_121;
      }
      LocalFree(SecurityDescriptor);
      operator delete[](v9);
      operator delete[](v6);
      operator delete(v10);
    }
    if ( !*((_QWORD *)this + 5) )
    {
      StringSecurityDescriptor = 0LL;
      v68 = 0LL;
      v69 = 0;
      if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"O:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"G:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0 )
      {
        goto LABEL_195;
      }
      v20 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v19);
      v21 = (unsigned __int16 *)v20;
      v73 = v20;
      if ( !v20 )
        goto LABEL_184;
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v20);
      if ( LogonSessionSid < 0 )
      {
        operator delete[](v21);
        goto LABEL_114;
      }
      SecurityDescriptor = 0LL;
      v22 = (WCHAR *)StringSecurityDescriptor;
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        v56 = GetLastError();
        LogonSessionSid = v56;
        if ( v56 > 0 )
          LogonSessionSid = (unsigned __int16)v56 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_115;
      }
      v24 = CreateEventInSession(
              *((_DWORD *)this + 1),
              L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
              v23,
              0,
              v66,
              SecurityDescriptor);
      *((_QWORD *)this + 5) = v24;
      if ( !v24 )
      {
        v57 = GetLastError();
        LogonSessionSid = v57;
        if ( v57 > 0 )
          LogonSessionSid = (unsigned __int16)v57 | 0x80070000;
        if ( LogonSessionSid < 0 )
        {
LABEL_115:
          LocalFree(SecurityDescriptor);
          operator delete[](v21);
          v51 = v22;
          goto LABEL_116;
        }
      }
      LocalFree(SecurityDescriptor);
      operator delete[](v21);
      operator delete(v22);
    }
    if ( !*((_QWORD *)this + 7) )
    {
      StringSecurityDescriptor = 0LL;
      v68 = 0LL;
      v69 = 0;
      if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"O:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"G:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0 )
      {
        goto LABEL_195;
      }
      v26 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v25);
      v6 = (unsigned __int16 *)v26;
      v73 = v26;
      if ( !v26 )
        goto LABEL_184;
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v26);
      if ( LogonSessionSid < 0 )
        goto LABEL_112;
      v28 = StringAce::Allow((StringAce *)hMem, (const unsigned __int16 *)2, v27);
      v9 = (unsigned __int16 *)v28;
      if ( !v28 )
        goto LABEL_186;
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v28);
      if ( LogonSessionSid < 0 )
        goto LABEL_113;
      SecurityDescriptor = 0LL;
      v10 = (WCHAR *)StringSecurityDescriptor;
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        v58 = GetLastError();
        LogonSessionSid = v58;
        if ( v58 > 0 )
          LogonSessionSid = (unsigned __int16)v58 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_121;
      }
      v30 = CreateEventInSession(
              *((_DWORD *)this + 1),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
              v29,
              0,
              v66,
              SecurityDescriptor);
      *((_QWORD *)this + 7) = v30;
      if ( !v30 )
      {
        v59 = GetLastError();
        LogonSessionSid = v59;
        if ( v59 > 0 )
          LogonSessionSid = (unsigned __int16)v59 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_121;
      }
      LocalFree(SecurityDescriptor);
      operator delete[](v9);
      operator delete[](v6);
      operator delete(v10);
    }
    if ( !*((_QWORD *)this + 8) )
    {
      StringSecurityDescriptor = 0LL;
      v68 = 0LL;
      v69 = 0;
      if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"O:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"G:") < 0
        || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0 )
      {
        goto LABEL_195;
      }
      v32 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v31);
      v6 = (unsigned __int16 *)v32;
      v73 = v32;
      if ( !v32 )
        goto LABEL_184;
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v32);
      if ( LogonSessionSid < 0 )
        goto LABEL_112;
      v34 = StringAce::Allow((StringAce *)hMem, (const unsigned __int16 *)2, v33);
      v9 = (unsigned __int16 *)v34;
      if ( !v34 )
        goto LABEL_186;
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v34);
      if ( LogonSessionSid < 0 )
        goto LABEL_113;
      SecurityDescriptor = 0LL;
      v10 = (WCHAR *)StringSecurityDescriptor;
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        v60 = GetLastError();
        LogonSessionSid = v60;
        if ( v60 > 0 )
          LogonSessionSid = (unsigned __int16)v60 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_121;
      }
      v36 = CreateEventInSession(
              *((_DWORD *)this + 1),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer",
              v35,
              0,
              v66,
              SecurityDescriptor);
      *((_QWORD *)this + 8) = v36;
      if ( !v36 )
      {
        v61 = GetLastError();
        LogonSessionSid = v61;
        if ( v61 > 0 )
          LogonSessionSid = (unsigned __int16)v61 | 0x80070000;
        if ( LogonSessionSid < 0 )
          goto LABEL_121;
      }
      LocalFree(SecurityDescriptor);
      operator delete[](v9);
      operator delete[](v6);
      operator delete(v10);
    }
    if ( *((_QWORD *)this + 9) )
      goto LABEL_76;
    StringSecurityDescriptor = 0LL;
    v68 = 0LL;
    v69 = 0;
    if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"O:") < 0
      || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0
      || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"G:") < 0
      || StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") < 0 )
    {
      goto LABEL_195;
    }
    v38 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v37);
    v6 = (unsigned __int16 *)v38;
    v73 = v38;
    if ( !v38 )
      goto LABEL_184;
    LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v38);
    if ( LogonSessionSid < 0 )
      goto LABEL_112;
    v40 = StringAce::Allow((StringAce *)hMem, (const unsigned __int16 *)2, v39);
    v9 = (unsigned __int16 *)v40;
    if ( !v40 )
      goto LABEL_186;
    LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v40);
    if ( LogonSessionSid >= 0 )
    {
      SecurityDescriptor = 0LL;
      v10 = (WCHAR *)StringSecurityDescriptor;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
        goto LABEL_182;
      v62 = GetLastError();
      LogonSessionSid = v62;
      if ( v62 > 0 )
        LogonSessionSid = (unsigned __int16)v62 | 0x80070000;
      if ( LogonSessionSid >= 0 )
      {
LABEL_182:
        v42 = CreateEventInSession(
                *((_DWORD *)this + 1),
                L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer",
                v41,
                0,
                v66,
                SecurityDescriptor);
        *((_QWORD *)this + 9) = v42;
        if ( v42 )
          goto LABEL_75;
        v63 = GetLastError();
        LogonSessionSid = v63;
        if ( v63 > 0 )
          LogonSessionSid = (unsigned __int16)v63 | 0x80070000;
        if ( LogonSessionSid >= 0 )
        {
LABEL_75:
          LocalFree(SecurityDescriptor);
          operator delete[](v9);
          operator delete[](v6);
          operator delete(v10);
LABEL_76:
          if ( *((_QWORD *)this + 10) )
            goto LABEL_88;
          StringSecurityDescriptor = 0LL;
          v68 = 0LL;
          v69 = 0;
          if ( StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"O:") >= 0
            && StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") >= 0
            && StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"G:") >= 0
            && StringBuffer::Append((StringBuffer *)&StringSecurityDescriptor, L"SY") >= 0 )
          {
            v44 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v43);
            v6 = (unsigned __int16 *)v44;
            v73 = v44;
            if ( v44 )
            {
              LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v44);
              if ( LogonSessionSid >= 0 )
              {
                v46 = StringAce::Allow((StringAce *)hMem, (const unsigned __int16 *)2, v45);
                v9 = (unsigned __int16 *)v46;
                if ( v46 )
                {
                  LogonSessionSid = StringSd::AddDaclAce((StringSd *)&StringSecurityDescriptor, v46);
                  if ( LogonSessionSid >= 0 )
                  {
                    SecurityDescriptor = 0LL;
                    v10 = (WCHAR *)StringSecurityDescriptor;
                    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
                           StringSecurityDescriptor,
                           1u,
                           &SecurityDescriptor,
                           0LL) )
                    {
                      goto LABEL_193;
                    }
                    v64 = GetLastError();
                    LogonSessionSid = v64;
                    if ( v64 > 0 )
                      LogonSessionSid = (unsigned __int16)v64 | 0x80070000;
                    if ( LogonSessionSid >= 0 )
                    {
LABEL_193:
                      v48 = CreateEventInSession(
                              *((_DWORD *)this + 1),
                              L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request",
                              v47,
                              0,
                              v66,
                              SecurityDescriptor);
                      *((_QWORD *)this + 10) = v48;
                      if ( v48 )
                        goto LABEL_87;
                      v65 = GetLastError();
                      LogonSessionSid = v65;
                      if ( v65 > 0 )
                        LogonSessionSid = (unsigned __int16)v65 | 0x80070000;
                      if ( LogonSessionSid >= 0 )
                      {
LABEL_87:
                        LocalFree(SecurityDescriptor);
                        operator delete[](v9);
                        operator delete[](v6);
                        operator delete(v10);
LABEL_88:
                        if ( CPenSession::SystemInitialize(this) )
                        {
                          LogonSessionSid = 0;
                          goto LABEL_90;
                        }
LABEL_105:
                        LogonSessionSid = -2147467259;
                        goto LABEL_90;
                      }
                    }
                    goto LABEL_121;
                  }
                  goto LABEL_113;
                }
LABEL_186:
                LogonSessionSid = -2147024882;
                operator delete[](0LL);
                operator delete[](v6);
                goto LABEL_114;
              }
LABEL_112:
              operator delete[](v6);
LABEL_114:
              v51 = (WCHAR *)StringSecurityDescriptor;
LABEL_116:
              operator delete(v51);
              goto LABEL_90;
            }
LABEL_184:
            LogonSessionSid = -2147024882;
            operator delete[](0LL);
            goto LABEL_114;
          }
LABEL_195:
          operator delete((void *)StringSecurityDescriptor);
          goto LABEL_105;
        }
      }
LABEL_121:
      LocalFree(SecurityDescriptor);
      operator delete[](v9);
      operator delete[](v6);
      v51 = v10;
      goto LABEL_116;
    }
LABEL_113:
    operator delete[](v9);
    operator delete[](v6);
    goto LABEL_114;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v50 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_f73e309a18e83d24f42783c7457c01d1_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      v50);
  }
  return 0LL;
}
