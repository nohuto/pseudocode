/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140006AC0
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009B40 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046D80 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140006064 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140007A70 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     MprNotifyAppStart @ 0x140029808 (MprNotifyAppStart.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003F614 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003FBFC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003FEE8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x1400467B4 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x14005E244 (-SetMprLogonScripts@CUser@@QEAAKPEAG@Z.c)
 *     MprLogonNotify @ 0x140064868 (MprLogonNotify.c)
 */

__int64 __fastcall MprLogonNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  void *v6; // r12
  unsigned int v7; // r13d
  unsigned int IsKnownAuthenticationPackage; // eax
  CMachine *v9; // rcx
  unsigned int v10; // edx
  int v11; // eax
  int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int started; // eax
  int *v17; // rsi
  unsigned int v18; // eax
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
  v7 = 0;
  v23 = 0;
  if ( !v5 )
    goto LABEL_54;
  if ( MprIsProtectedUser(a1, a2) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_55;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_005039a6972d37871f7716edbb226b59_Traceguids);
LABEL_54:
    v9 = WPP_GLOBAL_Control;
    goto LABEL_55;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v5 + 4),
                                   &v24);
  v4 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_55;
    }
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13LL,
      &WPP_005039a6972d37871f7716edbb226b59_Traceguids,
      IsKnownAuthenticationPackage);
    goto LABEL_54;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      &WPP_005039a6972d37871f7716edbb226b59_Traceguids,
      **(unsigned int **)(v5 + 16));
    v9 = WPP_GLOBAL_Control;
  }
  v10 = **(_DWORD **)(v5 + 16);
  if ( v10 <= 0xF )
  {
    v11 = 41280;
    if ( _bittest(&v11, v10) )
    {
      MprConvertSmartCardToInteractive(a1, a2, &v26, &v23);
      v6 = v26;
      v7 = v23;
      v9 = WPP_GLOBAL_Control;
    }
  }
  if ( v24 )
  {
    v12 = **(_DWORD **)(v5 + 16);
    if ( v12 == 2 || v12 == 7 )
    {
      v13 = MprNotifyAppStart(v9, hObject);
      if ( v13 == 21 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_14;
        }
        v14 = 15LL;
        v15 = 21LL;
LABEL_21:
        WPP_SF_D(*((_QWORD *)v9 + 2), v14, &WPP_005039a6972d37871f7716edbb226b59_Traceguids, v15);
        v9 = WPP_GLOBAL_Control;
LABEL_14:
        v4 = 0;
        goto LABEL_55;
      }
      if ( v13 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_14;
        }
        v14 = 16LL;
        v15 = v13;
        goto LABEL_21;
      }
      started = StartProcessInJob(hObject, 0, &g_pJob);
      if ( started )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_14;
        }
        v14 = 17LL;
        v15 = started;
        goto LABEL_21;
      }
      if ( a2 )
        v17 = (int *)*((_QWORD *)a1 + 4);
      else
        v17 = (int *)*((_QWORD *)a1 + 3);
      v24 = v17[32];
      v25 = v17[33];
      v18 = MprLogonNotify(v5, &v24, &v20);
      v4 = v18;
      if ( v18 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_14;
        }
        v14 = 19LL;
        v15 = v18;
        goto LABEL_21;
      }
      if ( v21 )
      {
        v4 = CUser::SetMprLogonScripts((CUser *)v17, v21);
        MemoryFree(v21);
        if ( v4 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_14;
          }
          v14 = 18LL;
          v15 = v4;
          goto LABEL_21;
        }
      }
      goto LABEL_54;
    }
  }
LABEL_55:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
    v9 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hProcess )
  {
    CloseHandle(hObject[0].hProcess);
    v9 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hThread )
  {
    CloseHandle(hObject[0].hThread);
    v9 = WPP_GLOBAL_Control;
  }
  if ( v6 )
  {
    if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v9 + 2), 20LL, &WPP_005039a6972d37871f7716edbb226b59_Traceguids);
    MemoryFree(*(void **)(v5 + 16));
    *(_QWORD *)(v5 + 16) = v6;
    *(_DWORD *)(v5 + 8) = v7;
  }
  return v4;
}
