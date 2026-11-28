/*
 * XREFs of ?LaunchUmfdHostInAppContainer@@YAHPEAU_PROCESS_INFORMATION@@@Z @ 0x140061090
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14001BC40 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z @ 0x140060B34 (-DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall LaunchUmfdHostInAppContainer(LPPROCESS_INFORMATION lpProcessInformation)
{
  unsigned int v2; // r14d
  _PROC_THREAD_ATTRIBUTE_LIST *v3; // rbx
  BOOL v4; // edi
  DWORD LastError; // eax
  unsigned __int16 v6; // dx
  int v7; // r9d
  CMachine *v8; // rcx
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // r8
  _PROC_THREAD_ATTRIBUTE_LIST *v12; // rax
  _PROC_THREAD_ATTRIBUTE_LIST *v14; // [rsp+68h] [rbp-E0h] BYREF
  LPVOID Environment; // [rsp+70h] [rbp-D8h] BYREF
  ULONG_PTR Size; // [rsp+78h] [rbp-D0h] BYREF
  PSID Value; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+88h] [rbp-C0h]
  __int64 v19; // [rsp+90h] [rbp-B8h]
  _SECURITY_ATTRIBUTES ProcessAttributes; // [rsp+98h] [rbp-B0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-98h] BYREF
  _PROC_THREAD_ATTRIBUTE_LIST *v22; // [rsp+118h] [rbp-30h]
  PSID pSid; // [rsp+158h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+160h] [rbp+18h] BYREF
  HANDLE hToken; // [rsp+168h] [rbp+20h] BYREF

  v2 = 0;
  SecurityDescriptor = 0LL;
  ProcessAttributes.nLength = 0;
  ProcessAttributes.lpSecurityDescriptor = 0LL;
  *(_QWORD *)&ProcessAttributes.bInheritHandle = 0LL;
  hToken = 0LL;
  pSid = 0LL;
  Value = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v4 = 0;
  Environment = 0LL;
  memset_0(&StartupInfo, 0, 0x70uLL);
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"O:SYD:(D;;GA;;;S-1-3-4)(A;;GA;;;SY)",
          1u,
          &SecurityDescriptor,
          0LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v6 = 58;
LABEL_6:
      v7 = LastError;
      v8 = WPP_GLOBAL_Control;
LABEL_7:
      WPP_SF_D(*((_QWORD *)v8 + 2), v6, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, v7);
      goto LABEL_53;
    }
    goto LABEL_53;
  }
  if ( !(unsigned int)DeriveRestrictedTokenFromSessionUserToken(SecurityDescriptor, &hToken) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_53;
    }
    v10 = 59;
    goto LABEL_13;
  }
  v7 = CreateAppContainerProfile(
         L"microsoft.windows.fontdrvhost",
         L"Usermode Font Driver Host",
         L"Usermode Font Driver Host",
         0LL,
         0,
         &pSid);
  if ( v7 == -2147024713 )
    v7 = AppContainerDeriveSidFromMoniker(L"microsoft.windows.fontdrvhost", &pSid, v11, 2147942583LL);
  if ( v7 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 60;
      goto LABEL_7;
    }
    goto LABEL_53;
  }
  if ( InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) || GetLastError() == 122 )
  {
    v12 = (_PROC_THREAD_ATTRIBUTE_LIST *)WLAlloc(Size);
    v3 = v12;
    v14 = v12;
    if ( v12 )
    {
      v4 = InitializeProcThreadAttributeList(v12, 1u, 0, &Size);
      if ( v4 )
      {
        v19 = 0LL;
        v18 = 0LL;
        Value = pSid;
        if ( UpdateProcThreadAttribute(v3, 0, 0x20009uLL, &Value, 0x18uLL, 0LL, 0LL) )
        {
          if ( CreateEnvironmentBlock(&Environment, hToken, 0) )
          {
            StartupInfo.cb = 112;
            StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
            v22 = v3;
            ProcessAttributes.nLength = 24;
            ProcessAttributes.bInheritHandle = 1;
            ProcessAttributes.lpSecurityDescriptor = SecurityDescriptor;
            if ( CreateProcessAsUserW(
                   hToken,
                   L"fontdrvhost.exe",
                   0LL,
                   &ProcessAttributes,
                   &ProcessAttributes,
                   0,
                   0x80404u,
                   Environment,
                   0LL,
                   &StartupInfo,
                   lpProcessInformation) )
            {
              v2 = 1;
            }
            else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LastError = GetLastError();
              v6 = 66;
              goto LABEL_6;
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            v6 = 65;
            goto LABEL_6;
          }
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          v6 = 64;
          goto LABEL_6;
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        v6 = 63;
        goto LABEL_6;
      }
      goto LABEL_53;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_53;
    }
    v10 = 62;
LABEL_13:
    WPP_SF_(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
    goto LABEL_53;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v6 = 61;
    goto LABEL_6;
  }
LABEL_53:
  if ( v3 )
  {
    if ( v4 )
      DeleteProcThreadAttributeList(v3);
    UHHeapFree((LPVOID *)&v14);
  }
  if ( Environment )
    DestroyEnvironmentBlock(Environment);
  if ( pSid )
    FreeSid(pSid);
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  if ( hToken )
    CloseHandle(hToken);
  return v2;
}
