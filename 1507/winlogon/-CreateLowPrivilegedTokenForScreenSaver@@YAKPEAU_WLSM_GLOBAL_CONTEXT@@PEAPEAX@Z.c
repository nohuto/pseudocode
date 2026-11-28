/*
 * XREFs of ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x140043E4C
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140044164 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     AddUserToWinsta @ 0x140026890 (AddUserToWinsta.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall CreateLowPrivilegedTokenForScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, void **a2)
{
  void **v4; // rdi
  unsigned int LastError; // ebx
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // ebx
  NTSTATUS v9; // eax
  int v10; // eax
  void **v12; // [rsp+68h] [rbp-30h] BYREF
  HANDLE ExistingTokenHandle[5]; // [rsp+70h] [rbp-28h] BYREF
  ULONG TokenInformationLength; // [rsp+B0h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+B8h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  if ( (unsigned int)LogonUserExExW(
                       L"LocalService",
                       L"NT AUTHORITY",
                       0LL,
                       5LL,
                       0,
                       0LL,
                       ExistingTokenHandle,
                       0LL,
                       0LL,
                       0LL,
                       0LL) )
  {
    v8 = NtFilterToken(ExistingTokenHandle[0], 1u, 0LL, 0LL, 0LL, &TokenHandle);
    CloseHandle(ExistingTokenHandle[0]);
    if ( v8 >= 0 )
    {
      v9 = NtQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
      if ( v9 == -1073741789 )
      {
        v4 = (void **)WLAlloc(TokenInformationLength);
        v12 = v4;
        if ( v4 )
        {
          v10 = NtQueryInformationToken(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength);
          if ( v10 >= 0 )
          {
            LastError = AddUserToWinsta(
                          *(HWINSTA *)(*((_QWORD *)a1 + 2) + 96LL),
                          *(unsigned int **)(*((_QWORD *)a1 + 2) + 104LL),
                          g_pSidLocalService,
                          *v4);
            if ( LastError )
            {
              v6 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v7 = 16;
                goto LABEL_6;
              }
            }
            else
            {
              *a2 = TokenHandle;
              LastError = 0;
            }
          }
          else
          {
            LastError = RtlNtStatusToDosError(v10);
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 15;
              goto LABEL_6;
            }
          }
        }
        else
        {
          LastError = 14;
        }
      }
      else
      {
        LastError = RtlNtStatusToDosError(v9);
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 14;
          goto LABEL_6;
        }
      }
    }
    else
    {
      LastError = RtlNtStatusToDosError(v8);
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 13;
        goto LABEL_6;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 12;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_70de175a5d071c87d6ea28426fe953a3_Traceguids, LastError);
    }
  }
  if ( v4 )
    UHHeapFree((LPVOID *)&v12);
  if ( TokenHandle && LastError )
    NtClose(TokenHandle);
  return LastError;
}
