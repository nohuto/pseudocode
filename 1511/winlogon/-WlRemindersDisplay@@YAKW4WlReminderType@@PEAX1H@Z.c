/*
 * XREFs of ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140043B10
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400259E0 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 *     ?RestoreConnections@@YAKPEAX@Z @ 0x140025EB0 (-RestoreConnections@@YAKPEAX@Z.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003EBD0 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140040B00 (-WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140040B90 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400420A0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14004B440 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140003A58 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140035DA4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x140044650 (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAU_tagSHELLREMINDER@@W4WlReminderType@@PEAPEAX@Z @ 0x140044A30 (-WlRemindersiDisplayNow@@YAKPEAU_tagSHELLREMINDER@@W4WlReminderType@@PEAPEAX@Z.c)
 *     WPP_SF_dSSl @ 0x140044DF8 (WPP_SF_dSSl.c)
 *     WPP_SF_qSS @ 0x1400450C8 (WPP_SF_qSS.c)
 */

__int64 __fastcall WlRemindersDisplay(int a1, __int64 a2, char *a3, int a4)
{
  __int64 v6; // r13
  unsigned int v7; // ebx
  unsigned __int16 *v8; // r15
  unsigned __int16 *v9; // rsi
  unsigned __int16 *v10; // rdi
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // ebx
  unsigned __int16 *v15; // rax
  unsigned int v16; // r14d
  char v17; // al
  unsigned __int16 *v18; // rax
  int v19; // ebx
  unsigned __int16 v20; // cx
  unsigned __int16 *String; // rax
  unsigned __int16 v22; // cx
  unsigned int v23; // r14d
  unsigned __int16 v24; // cx
  int SystemMetrics; // eax
  unsigned __int16 *v26; // r12
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rbx
  unsigned __int16 *v31; // rax
  unsigned __int16 *v32; // rax
  unsigned __int16 v33; // cx
  unsigned int v34; // ebx
  int v35; // r12d
  int v36; // edx
  int v37; // r8d
  CMachine *v38; // rcx
  HANDLE *v39; // r12
  unsigned __int16 *v41; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int16 *v42; // [rsp+50h] [rbp-A8h] BYREF
  int v43; // [rsp+60h] [rbp-98h] BYREF
  const wchar_t *v44; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int16 *v45; // [rsp+70h] [rbp-88h]
  unsigned __int16 *v46; // [rsp+78h] [rbp-80h]
  unsigned __int16 *v47; // [rsp+80h] [rbp-78h]
  const wchar_t *v48; // [rsp+88h] [rbp-70h]
  const wchar_t *v49; // [rsp+90h] [rbp-68h]
  int v50; // [rsp+A0h] [rbp-58h]
  int v51; // [rsp+ACh] [rbp-4Ch]
  unsigned __int16 *v52; // [rsp+B0h] [rbp-48h] BYREF
  unsigned __int16 *v53; // [rsp+B8h] [rbp-40h]
  unsigned __int16 *v54; // [rsp+C0h] [rbp-38h] BYREF
  int v55; // [rsp+C8h] [rbp-30h]

  v6 = a1;
  v7 = 87;
  v43 = 0;
  memset_0(&v44, 0, 0x48uLL);
  v8 = 0LL;
  v54 = 0LL;
  v9 = 0LL;
  v41 = 0LL;
  v10 = 0LL;
  v42 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  if ( !qword_140079668 )
    goto LABEL_93;
  if ( (int)v6 > 5 )
  {
    switch ( (_DWORD)v6 )
    {
      case 6:
        v43 = 80;
        v44 = L"Microsoft.CachedLogon";
        String = AllocAndLoadString(0x7FBu, (HANDLE *)qword_140079668);
        v22 = 2044;
        goto LABEL_67;
      case 7:
        if ( !a2 )
          goto LABEL_93;
        v43 = 80;
        v44 = L"Microsoft.SubscriberFailed";
        v9 = AllocAndLoadString(0x76Eu, (HANDLE *)qword_140079668);
        v45 = v9;
        v41 = v9;
        v46 = (unsigned __int16 *)a2;
        goto LABEL_68;
      case 8:
        v43 = 80;
        v44 = L"Microsoft.SmartCardUnlockRequired";
        v32 = AllocAndLoadString(0x801u, (HANDLE *)qword_140079668);
        v33 = 2048;
        break;
      case 9:
        v43 = 80;
        v44 = L"Microsoft.SmartCardUnlockRequired";
        v32 = AllocAndLoadString(0x803u, (HANDLE *)qword_140079668);
        v33 = 2050;
        break;
      default:
        goto LABEL_58;
    }
LABEL_53:
    v45 = v32;
    v41 = v32;
    v9 = v32;
    v10 = AllocAndLoadString(v33, (HANDLE *)qword_140079668);
    v46 = v10;
    v42 = v10;
    v53 = AllocAndLoadString(0x7F8u, (HANDLE *)qword_140079668);
    v47 = v53;
    v52 = v53;
LABEL_68:
    v48 = L"shell32.dll,-48";
    v51 = 2;
    v50 = 60000;
    goto LABEL_69;
  }
  switch ( (_DWORD)v6 )
  {
    case 5:
      v43 = 80;
      v44 = L"Microsoft.KerbCredentialsExpired";
      v32 = AllocAndLoadString(0x7F9u, (HANDLE *)qword_140079668);
      v33 = 2042;
      goto LABEL_53;
    case 0:
      if ( !a2 )
        goto LABEL_93;
      v23 = *(_DWORD *)a2;
      if ( v23 )
      {
        v24 = 2011;
        if ( v23 == 1 )
          v24 = 2027;
      }
      else
      {
        v24 = 2012;
      }
      v8 = AllocAndLoadString(v24, (HANDLE *)qword_140079668);
      v54 = v8;
      if ( !v8 )
        goto LABEL_40;
      SystemMetrics = GetSystemMetrics(4096);
      v26 = AllocAndLoadString(SystemMetrics != 0 ? 2046 : 2028, (HANDLE *)qword_140079668);
      v53 = v26;
      v52 = v26;
      v43 = 80;
      v44 = L"Microsoft.PasswordExpiryWarning";
      v9 = AllocAndLoadString(0x7DAu, (HANDLE *)qword_140079668);
      v45 = v9;
      v41 = v9;
      v48 = L"shell32.dll,-194";
      v51 = 1;
      v50 = 60000;
      v27 = -1LL;
      v28 = -1LL;
      do
        ++v28;
      while ( v8[v28] );
      v29 = (unsigned int)(v28 + 11);
      v55 = v29;
      if ( v26 )
      {
        do
          ++v27;
        while ( v26[v27] );
        v29 = (unsigned int)(v27 + v29);
        v55 = v29;
      }
      v30 = (unsigned int)v29;
      v31 = (unsigned __int16 *)WLAlloc(2 * v29);
      v10 = v31;
      v46 = v31;
      v42 = v31;
      if ( !v31 )
        goto LABEL_40;
      if ( v23 > 1 )
        StringCchPrintfW(v31, (unsigned int)v30, v8, v23);
      else
        StringCchCopyW(v31, (unsigned int)v30, v8);
      if ( v26 )
        StringCchCatW(v46, v30, v26);
LABEL_69:
      v34 = 0;
      if ( !v46 )
      {
        v7 = 14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_0f6f3088a2cf7e344fba52e911ce6f28_Traceguids);
        }
        goto LABEL_93;
      }
      v35 = a4;
      if ( a4 )
      {
        v34 = WlRemindersiAddPostShell((struct _tagSHELLREMINDER *)&v43);
        v38 = WPP_GLOBAL_Control;
        goto LABEL_87;
      }
      v39 = &qword_140079510[v6];
      if ( *v39 && WaitForSingleObject(*v39, 0) == 258 )
      {
        v38 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_86;
        }
        WPP_SF_qSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v36, v37, (unsigned int)*v39, (__int64)v45, (__int64)v46);
      }
      else
      {
        if ( *v39 )
        {
          CloseHandle(*v39);
          *v39 = 0LL;
        }
        v34 = WlRemindersiDisplayNow(&v43, (unsigned int)v6, &qword_140079510[v6]);
      }
      v38 = WPP_GLOBAL_Control;
LABEL_86:
      v35 = 0;
LABEL_87:
      if ( v34
        && v38 != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v38 + 28) & 0x20) != 0
        && *((_BYTE *)v38 + 25) >= 2u )
      {
        WPP_SF_dSSl(*((_QWORD *)v38 + 2), v36, v37, v35, (__int64)v45, (__int64)v46, v34);
      }
      v7 = 0;
      goto LABEL_93;
    case 1:
      v43 = 80;
      v44 = L"Microsoft.NetDriveReconnectFailed";
      v9 = AllocAndLoadString(0x7D0u, (HANDLE *)qword_140079668);
      v45 = v9;
      v41 = v9;
      v10 = AllocAndLoadString(0x7D1u, (HANDLE *)qword_140079668);
      v46 = v10;
      v42 = v10;
      v48 = L"shell32.dll,-11";
      v51 = 2;
      v50 = 120000;
      v49 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
      goto LABEL_69;
    case 2:
      v43 = 80;
      v44 = L"Microsoft.AuditingLogIsFull";
      String = AllocAndLoadString(0x7DDu, (HANDLE *)qword_140079668);
      v22 = 2014;
LABEL_67:
      v45 = String;
      v41 = String;
      v9 = String;
      v10 = AllocAndLoadString(v22, (HANDLE *)qword_140079668);
      v46 = v10;
      v42 = v10;
      goto LABEL_68;
    case 3:
      if ( a2 )
        v16 = *(_DWORD *)a2;
      else
        v16 = 0;
      if ( a3 )
        v17 = *a3;
      else
        v17 = 0;
      v43 = 80;
      v44 = L"Microsoft.LogoffWarning";
      if ( v17 )
      {
        v18 = AllocAndLoadString(0x804u, (HANDLE *)qword_140079668);
        v19 = -1;
      }
      else
      {
        v20 = 2017;
        v19 = -1;
        if ( v16 == -1 )
          v20 = 2045;
        v18 = AllocAndLoadString(v20, (HANDLE *)qword_140079668);
      }
      v45 = v18;
      v41 = v18;
      v9 = v18;
      v46 = &word_140079690;
      v48 = L"shell32.dll,-48";
      v51 = (v16 != -1) + 1;
      if ( v16 > 0x258 )
        v19 = 120000;
      v50 = v19;
      goto LABEL_69;
    case 4:
      if ( !a2 )
        goto LABEL_93;
      v8 = AllocAndLoadString(*(_DWORD *)a2, (HANDLE *)qword_140079668);
      v54 = v8;
      if ( v8 )
      {
        v43 = 80;
        v44 = L"Microsoft.LogonHoursWarning";
        v9 = AllocAndLoadString(0x7DFu, (HANDLE *)qword_140079668);
        v45 = v9;
        v41 = v9;
        v48 = L"shell32.dll,-220";
        v51 = 2;
        v11 = 60000;
        v12 = -1LL;
        if ( *(_DWORD *)(a2 + 4) <= 2u )
          v11 = -1;
        v50 = v11;
        do
          ++v12;
        while ( v8[v12] );
        v13 = (unsigned int)(v12 + 12);
        v14 = v13;
        v15 = (unsigned __int16 *)WLAlloc(2 * v13);
        v10 = v15;
        v46 = v15;
        v42 = v15;
        if ( v15 )
        {
          StringCchPrintfW(v15, v14, v8, *(unsigned int *)(a2 + 4));
          goto LABEL_69;
        }
      }
LABEL_40:
      v7 = 14;
      goto LABEL_93;
  }
LABEL_58:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_0f6f3088a2cf7e344fba52e911ce6f28_Traceguids, v6);
  }
LABEL_93:
  if ( v9 )
    UHHeapFree((LPVOID *)&v41);
  if ( v10 )
    UHHeapFree((LPVOID *)&v42);
  if ( v53 )
    UHHeapFree((LPVOID *)&v52);
  if ( v8 )
    UHHeapFree((LPVOID *)&v54);
  return v7;
}
