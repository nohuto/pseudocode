/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400233C0
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023350 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042030 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400097B0 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     MprNotifyAppStart @ 0x14002376C (MprNotifyAppStart.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024214 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003A9E8 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003AFCC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003B2B8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAX@Z @ 0x140041AFC (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAX@Z.c)
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x14004A894 (-SetMprLogonScripts@CUser@@QEAAKPEAG@Z.c)
 *     MprLogonNotify @ 0x1400512DC (MprLogonNotify.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
 */

__int64 __fastcall MprLogonNotifyHelper(CGlobalStore **a1, int a2)
{
  unsigned int IsKnownAuthenticationPackage; // ebx
  __int64 v5; // rsi
  void *v6; // r15
  __int64 v7; // rcx
  _DWORD *v8; // rax
  unsigned int v9; // eax
  __int64 v10; // r9
  CMachine *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  unsigned int started; // eax
  CGlobalStore *v15; // rcx
  __int16 v17; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v18; // [rsp+30h] [rbp-48h]
  struct _PROCESS_INFORMATION hObject[2]; // [rsp+38h] [rbp-40h] BYREF
  int v20; // [rsp+80h] [rbp+8h] BYREF
  int v21; // [rsp+84h] [rbp+Ch]
  void *v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h]

  IsKnownAuthenticationPackage = 13;
  memset(hObject, 0, 24);
  v17 = 0;
  v18 = 0LL;
  v23 = *((_QWORD *)*a1 + 13);
  v5 = v23;
  v6 = 0LL;
  v22 = 0LL;
  if ( v23 )
  {
    if ( MprIsProtectedUser((struct _WLSM_GLOBAL_CONTEXT *)a1, a2) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_996e56a19c7f98b4d101737ed606d52e_Traceguids);
      }
    }
    else
    {
      IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(*a1, *(_DWORD *)(v5 + 4), &v20);
      if ( IsKnownAuthenticationPackage )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            11LL,
            &WPP_996e56a19c7f98b4d101737ed606d52e_Traceguids,
            IsKnownAuthenticationPackage);
        }
      }
      else
      {
        v7 = **(unsigned int **)(v5 + 16);
        if ( (unsigned int)v7 <= 0xF )
        {
          v12 = 41280;
          if ( _bittest(&v12, v7) )
          {
            MprConvertSmartCardToInteractive((struct _WLSM_GLOBAL_CONTEXT *)a1, a2, &v22);
            v6 = v22;
          }
        }
        if ( v20 )
        {
          v8 = *(_DWORD **)(v5 + 16);
          if ( *v8 == 2 || *v8 == 7 )
          {
            v9 = MprNotifyAppStart(v7, hObject);
            v10 = v9;
            if ( v9 == 21 )
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_10;
              }
              v13 = 12LL;
              v10 = 21LL;
LABEL_47:
              WPP_SF_D(*((_QWORD *)v11 + 2), v13, &WPP_996e56a19c7f98b4d101737ed606d52e_Traceguids, v10);
LABEL_10:
              IsKnownAuthenticationPackage = 0;
              goto LABEL_48;
            }
            if ( v9 )
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_10;
              }
              v13 = 13LL;
              goto LABEL_47;
            }
            started = StartProcessInJob(hObject, 0, &g_pJob);
            v10 = started;
            if ( started )
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_10;
              }
              v13 = 14LL;
              goto LABEL_47;
            }
            v15 = a1[3];
            v20 = *((_DWORD *)v15 + 30);
            v21 = *((_DWORD *)v15 + 31);
            IsKnownAuthenticationPackage = ((__int64 (__fastcall *)(__int64, int *, __int16 *, _QWORD, _DWORD))MprLogonNotify)(
                                             v5,
                                             &v20,
                                             &v17,
                                             0LL,
                                             0);
            if ( IsKnownAuthenticationPackage )
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_10;
              }
              v13 = 16LL;
LABEL_46:
              v10 = IsKnownAuthenticationPackage;
              goto LABEL_47;
            }
            if ( v18 )
            {
              IsKnownAuthenticationPackage = CUser::SetMprLogonScripts(a1[3], v18);
              WMsg_midl_user_free(v18);
              if ( IsKnownAuthenticationPackage )
              {
                v11 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_10;
                }
                v13 = 15LL;
                goto LABEL_46;
              }
            }
          }
        }
      }
    }
  }
LABEL_48:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject[0].hProcess )
    CloseHandle(hObject[0].hProcess);
  if ( hObject[0].hThread )
    CloseHandle(hObject[0].hThread);
  if ( v6 )
  {
    WMsg_midl_user_free(*(_QWORD *)(v5 + 16));
    *(_QWORD *)(v5 + 16) = v6;
  }
  return IsKnownAuthenticationPackage;
}
