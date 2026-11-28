/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400417A0
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140037F8C (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041DF0 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041EB0 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041F70 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400097B0 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     MprNotifyAppStart @ 0x14002376C (MprNotifyAppStart.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024214 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     memcpy_0 @ 0x14002B1C2 (memcpy_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003A9E8 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003AFCC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003B2B8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     MprChangePasswordNotify @ 0x140051068 (MprChangePasswordNotify.c)
 */

__int64 __fastcall MprChangeNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int IsKnownAuthenticationPackage; // ebx
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  int started; // r9d
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rsi
  void *v12; // rax
  void *v13; // rbx
  void *v14; // rcx
  _PROCESS_INFORMATION hObject; // [rsp+28h] [rbp-20h] BYREF
  LPVOID v17; // [rsp+50h] [rbp+8h] BYREF

  IsKnownAuthenticationPackage = 13;
  memset(&hObject, 0, sizeof(hObject));
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( !v5 )
    goto LABEL_41;
  if ( MprIsProtectedUser(a1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_996e56a19c7f98b4d101737ed606d52e_Traceguids);
    }
    goto LABEL_41;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v5 + 4),
                                   (int *)&v17);
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_996e56a19c7f98b4d101737ed606d52e_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_41;
  }
  if ( *(_DWORD *)(v5 + 4) != 255 && (!(_DWORD)v17 || **(_DWORD **)(v5 + 16) != 7) )
    goto LABEL_41;
  v7 = MprNotifyAppStart(v6, &hObject);
  started = v7;
  if ( v7 == 21 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 19;
    started = 21;
LABEL_20:
    WPP_SF_D(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_996e56a19c7f98b4d101737ed606d52e_Traceguids, started);
LABEL_21:
    IsKnownAuthenticationPackage = 0;
    goto LABEL_41;
  }
  if ( v7 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 20;
    goto LABEL_20;
  }
  started = StartProcessInJob(&hObject, 0, (LPVOID *)&g_pJob);
  if ( started )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 21;
    goto LABEL_20;
  }
  v11 = *(_QWORD *)(v5 + 16);
  v12 = WLAlloc(*(unsigned __int16 *)(v11 + 8) + 2LL);
  v13 = v12;
  v17 = v12;
  if ( v12 )
  {
    memcpy_0(v12, (const void *)(*(_QWORD *)(v5 + 16) + *(_QWORD *)(v11 + 16)), *(unsigned __int16 *)(v11 + 8));
    v14 = 0LL;
    if ( *(_DWORD *)(v5 + 4) == 255 )
      v14 = v13;
    IsKnownAuthenticationPackage = MprChangePasswordNotify(v14, v5, (unsigned int)(a2 != 0) + 2);
    UHHeapFree(&v17);
    if ( IsKnownAuthenticationPackage
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_996e56a19c7f98b4d101737ed606d52e_Traceguids,
        IsKnownAuthenticationPackage);
    }
  }
  else
  {
    IsKnownAuthenticationPackage = 8;
  }
LABEL_41:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob((LPVOID *)&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject.hProcess )
    CloseHandle(hObject.hProcess);
  if ( hObject.hThread )
    CloseHandle(hObject.hThread);
  return IsKnownAuthenticationPackage;
}
