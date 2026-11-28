/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0E0
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010860 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004C750 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400102F0 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140028654 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     MprNotifyAppStart @ 0x140029790 (MprNotifyAppStart.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003FC40 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140040278 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14004058C (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x14004C198 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x1400631D4 (-SetMprLogonScripts@CUser@@QEAAKPEAG@Z.c)
 *     MprLogonNotify @ 0x14006A380 (MprLogonNotify.c)
 */

__int64 __fastcall MprLogonNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r13
  void *v6; // r12
  unsigned int IsKnownAuthenticationPackage; // eax
  CSession *v8; // rcx
  unsigned int v9; // edx
  int v10; // eax
  _DWORD *v11; // rax
  unsigned int started; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int *v15; // r14
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int16 v20; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-60h]
  struct _PROCESS_INFORMATION hObject[3]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+8h] BYREF
  int v24; // [rsp+B0h] [rbp+18h] BYREF
  int v25; // [rsp+B4h] [rbp+1Ch]
  void *v26; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 13;
  memset(hObject, 0, 24);
  v20 = 0;
  v21 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  v6 = 0LL;
  v26 = 0LL;
  v23 = 0;
  if ( !v5 )
    goto LABEL_57;
  if ( MprIsProtectedUser(a1, a2) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_58;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_005039a6972d37871f7716edbb226b59_Traceguids);
LABEL_57:
    v8 = WPP_GLOBAL_Control;
    goto LABEL_58;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v5 + 4),
                                   &v24);
  v4 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_58;
    }
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13LL,
      &WPP_005039a6972d37871f7716edbb226b59_Traceguids,
      IsKnownAuthenticationPackage);
    goto LABEL_57;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      &WPP_005039a6972d37871f7716edbb226b59_Traceguids,
      **(unsigned int **)(v5 + 16));
    v8 = WPP_GLOBAL_Control;
  }
  v9 = **(_DWORD **)(v5 + 16);
  if ( v9 <= 0xF )
  {
    v10 = 41280;
    if ( _bittest(&v10, v9) )
    {
      MprConvertSmartCardToInteractive(a1, a2, &v26, &v23);
      v6 = v26;
      v8 = WPP_GLOBAL_Control;
    }
  }
  if ( v24 )
  {
    v11 = *(_DWORD **)(v5 + 16);
    if ( *v11 == 2 || *v11 == 7 )
    {
      started = MprNotifyAppStart(v8, hObject);
      v13 = 21LL;
      if ( started == 21 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_14;
        }
        v14 = 15LL;
      }
      else
      {
        if ( started )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_14;
          }
          v14 = 16LL;
        }
        else
        {
          started = StartProcessInJob(hObject, 0, &g_pJob);
          if ( !started )
          {
            if ( a2 )
              v15 = (int *)*((_QWORD *)a1 + 4);
            else
              v15 = (int *)*((_QWORD *)a1 + 3);
            v24 = v15[32];
            v25 = v15[33];
            v16 = MprLogonNotify(v5, &v24, &v20);
            v4 = v16;
            if ( v16 )
            {
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_14;
              }
              v17 = 19LL;
              v18 = v16;
            }
            else
            {
              if ( !v21 || (v4 = CUser::SetMprLogonScripts((CUser *)v15, v21), MemoryFree(v21), !v4) )
              {
                v8 = WPP_GLOBAL_Control;
                goto LABEL_58;
              }
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
LABEL_14:
                v4 = 0;
                goto LABEL_58;
              }
              v17 = 18LL;
              v18 = v4;
            }
            WPP_SF_D(*((_QWORD *)v8 + 2), v17, &WPP_005039a6972d37871f7716edbb226b59_Traceguids, v18);
            v8 = WPP_GLOBAL_Control;
            goto LABEL_14;
          }
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_14;
          }
          v14 = 17LL;
        }
        v13 = started;
      }
      WPP_SF_D(*((_QWORD *)v8 + 2), v14, &WPP_005039a6972d37871f7716edbb226b59_Traceguids, v13);
      v8 = WPP_GLOBAL_Control;
      goto LABEL_14;
    }
  }
LABEL_58:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
    v8 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hProcess )
  {
    CloseHandle(hObject[0].hProcess);
    v8 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hThread )
  {
    CloseHandle(hObject[0].hThread);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v6 )
  {
    if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 20LL, &WPP_005039a6972d37871f7716edbb226b59_Traceguids);
    MemoryFree(*(void **)(v5 + 16));
    *(_QWORD *)(v5 + 16) = v6;
    *(_DWORD *)(v5 + 8) = v23;
  }
  return v4;
}
