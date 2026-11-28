/*
 * XREFs of ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14004CE50
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014510 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001EF78 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?RestoreConnections@@YAKPEAX@Z @ 0x140027F50 (-RestoreConnections@@YAKPEAX@Z.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400446E0 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400498B0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140049E60 (-WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140049F80 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B390 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14006290C (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140020F00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140029518 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14002D2D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1400396BC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x14004DA9C (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14004DE74 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     WPP_SF_dSSl @ 0x14004E204 (WPP_SF_dSSl.c)
 *     WPP_SF_qSS @ 0x14004E450 (WPP_SF_qSS.c)
 */

__int64 __fastcall WlRemindersDisplay(int a1, __int64 a2, _BYTE *a3, int a4)
{
  __int64 v6; // r15
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rdi
  unsigned __int16 *v9; // r13
  unsigned __int16 *v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  unsigned __int16 *v15; // rax
  unsigned int v16; // ebx
  char v17; // al
  unsigned __int16 *v18; // rax
  unsigned __int16 v19; // cx
  int v20; // eax
  unsigned __int16 *String; // rax
  unsigned __int16 v22; // cx
  unsigned __int16 *v23; // rax
  unsigned __int16 v24; // cx
  unsigned int v25; // r12d
  unsigned __int16 v26; // cx
  int SystemMetrics; // eax
  unsigned __int16 *v28; // r14
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  size_t v32; // rbx
  unsigned __int16 *v33; // rax
  unsigned int v34; // ebx
  int v35; // r12d
  int v36; // edx
  int v37; // r8d
  CSession *v38; // rcx
  HANDLE *v39; // r12
  unsigned __int16 *v41; // [rsp+48h] [rbp-110h]
  unsigned __int16 *v42; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int16 *v43; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int16 *v44; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v45; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int16 *v46[2]; // [rsp+80h] [rbp-D8h]
  __int128 v47; // [rsp+90h] [rbp-C8h]
  __int128 v48; // [rsp+A0h] [rbp-B8h]
  __int128 v49; // [rsp+B0h] [rbp-A8h]
  unsigned __int16 *v50; // [rsp+C0h] [rbp-98h] BYREF
  int v51; // [rsp+C8h] [rbp-90h]
  _OWORD v52[5]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE *v53; // [rsp+120h] [rbp-38h]

  v6 = a1;
  v7 = 87;
  v8 = 0LL;
  LODWORD(v45) = 0;
  memset_0((char *)&v45 + 8, 0, 0x48uLL);
  LODWORD(v52[0]) = 0;
  memset_0((char *)v52 + 8, 0, 0x50uLL);
  v9 = 0LL;
  v50 = 0LL;
  v10 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  v44 = 0LL;
  if ( !qword_140096AF8 )
    goto LABEL_103;
  if ( (int)v6 > 5 )
  {
    switch ( (_DWORD)v6 )
    {
      case 6:
        LODWORD(v45) = 80;
        *((_QWORD *)&v45 + 1) = L"Microsoft.CachedLogon";
        String = AllocAndLoadString(0x7FBu, (HANDLE *)qword_140096AF8);
        v22 = 2044;
        goto LABEL_77;
      case 7:
        if ( !a2 )
          goto LABEL_103;
        LODWORD(v45) = 80;
        *((_QWORD *)&v45 + 1) = L"Microsoft.SubscriberFailed";
        v10 = AllocAndLoadString(0x76Eu, (HANDLE *)qword_140096AF8);
        v46[0] = v10;
        v42 = v10;
        v46[1] = (unsigned __int16 *)a2;
        goto LABEL_78;
      case 8:
        LODWORD(v45) = 80;
        *((_QWORD *)&v45 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v23 = AllocAndLoadString(0x801u, (HANDLE *)qword_140096AF8);
        v24 = 2048;
        break;
      case 9:
        LODWORD(v45) = 80;
        *((_QWORD *)&v45 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v23 = AllocAndLoadString(0x803u, (HANDLE *)qword_140096AF8);
        v24 = 2050;
        break;
      default:
        if ( (unsigned int)(v6 - 10) > 1 )
          goto LABEL_68;
        goto LABEL_43;
    }
LABEL_37:
    v46[0] = v23;
    v42 = v23;
    v10 = v23;
    v8 = AllocAndLoadString(v24, (HANDLE *)qword_140096AF8);
    v46[1] = v8;
    v43 = v8;
    v41 = AllocAndLoadString(0x7F8u, (HANDLE *)qword_140096AF8);
    *(_QWORD *)&v47 = v41;
    v44 = v41;
LABEL_78:
    *((_QWORD *)&v47 + 1) = L"shell32.dll,-48";
    HIDWORD(v49) = 2;
    LODWORD(v49) = 60000;
    goto LABEL_79;
  }
  switch ( (_DWORD)v6 )
  {
    case 5:
      LODWORD(v45) = 80;
      *((_QWORD *)&v45 + 1) = L"Microsoft.KerbCredentialsExpired";
      v23 = AllocAndLoadString(0x7F9u, (HANDLE *)qword_140096AF8);
      v24 = 2042;
      goto LABEL_37;
    case 0:
LABEL_43:
      if ( a4 || !a2 )
        goto LABEL_103;
      v25 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 == -1 )
      {
        v26 = 2009;
      }
      else if ( v25 )
      {
        v26 = 2011;
        if ( v25 == 1 )
          v26 = 2027;
      }
      else
      {
        v26 = 2012;
      }
      v9 = AllocAndLoadString(v26, (HANDLE *)qword_140096AF8);
      v50 = v9;
      if ( !v9 )
        goto LABEL_12;
      if ( (_DWORD)v6 )
      {
        if ( !a3 )
          goto LABEL_103;
        v28 = AllocAndLoadString(0x805u, (HANDLE *)qword_140096AF8);
        v41 = v28;
        v44 = v28;
        v53 = a3;
      }
      else
      {
        SystemMetrics = GetSystemMetrics(4096);
        v28 = AllocAndLoadString(SystemMetrics != 0 ? 2046 : 2028, (HANDLE *)qword_140096AF8);
        v41 = v28;
        v44 = v28;
      }
      LODWORD(v45) = 80;
      *((_QWORD *)&v45 + 1) = L"Microsoft.PasswordExpiryWarning";
      v10 = AllocAndLoadString(0x7DAu, (HANDLE *)qword_140096AF8);
      v46[0] = v10;
      v42 = v10;
      *((_QWORD *)&v47 + 1) = L"shell32.dll,-194";
      HIDWORD(v49) = 1;
      LODWORD(v49) = 60000;
      v29 = -1LL;
      v30 = -1LL;
      do
        ++v30;
      while ( v9[v30] );
      v31 = (unsigned int)(v30 + 11);
      v51 = v31;
      if ( v28 )
      {
        do
          ++v29;
        while ( v28[v29] );
        v31 = (unsigned int)(v29 + v31);
        v51 = v31;
      }
      v32 = (unsigned int)v31;
      v33 = (unsigned __int16 *)WLAlloc(2 * v31);
      v8 = v33;
      v46[1] = v33;
      v43 = v33;
      if ( !v33 )
      {
        v7 = 14;
        goto LABEL_104;
      }
      if ( v25 > 1 )
        StringCchPrintfW(v33, v32, v9, v25);
      else
        StringCchCopyW(v33, v32, (size_t *)v9);
      if ( v28 )
        StringCchCatW(v46[1], v32, (size_t *)v28);
LABEL_79:
      v34 = 0;
      if ( !v46[1] )
      {
        v7 = 14;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_16d489e86a353f216146b78865e96d97_Traceguids);
        }
        goto LABEL_103;
      }
      v35 = a4;
      if ( a4 )
      {
        v34 = WlRemindersiAddPostShell((struct _tagSHELLREMINDER *)&v45);
        v38 = WPP_GLOBAL_Control;
        goto LABEL_97;
      }
      v39 = &qword_140096940[v6];
      if ( *v39 && WaitForSingleObject(*v39, 0) == 258 )
      {
        v38 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_96;
        }
        WPP_SF_qSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v36, v37, (unsigned int)*v39, (__int64)v46[0], (__int64)v46[1]);
      }
      else
      {
        if ( *v39 )
        {
          CloseHandle(*v39);
          *v39 = 0LL;
        }
        v52[0] = v45;
        v52[1] = *(_OWORD *)v46;
        v52[2] = v47;
        v52[3] = v48;
        v52[4] = v49;
        v34 = WlRemindersiDisplayNow(v52, (unsigned int)v6, &qword_140096940[v6]);
      }
      v38 = WPP_GLOBAL_Control;
LABEL_96:
      v35 = 0;
LABEL_97:
      if ( v34
        && v38 != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v38 + 28) & 0x20) != 0
        && *((_BYTE *)v38 + 25) >= 2u )
      {
        WPP_SF_dSSl(*((_QWORD *)v38 + 2), v36, v37, v35, (__int64)v46[0], (__int64)v46[1], v34);
      }
      v7 = 0;
      goto LABEL_103;
    case 1:
      LODWORD(v45) = 80;
      *((_QWORD *)&v45 + 1) = L"Microsoft.NetDriveReconnectFailed";
      v10 = AllocAndLoadString(0x7D0u, (HANDLE *)qword_140096AF8);
      v46[0] = v10;
      v42 = v10;
      v8 = AllocAndLoadString(0x7D1u, (HANDLE *)qword_140096AF8);
      v46[1] = v8;
      v43 = v8;
      *((_QWORD *)&v47 + 1) = L"shell32.dll,-11";
      HIDWORD(v49) = 2;
      LODWORD(v49) = 120000;
      *(_QWORD *)&v48 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
      goto LABEL_79;
    case 2:
      LODWORD(v45) = 80;
      *((_QWORD *)&v45 + 1) = L"Microsoft.AuditingLogIsFull";
      String = AllocAndLoadString(0x7DDu, (HANDLE *)qword_140096AF8);
      v22 = 2014;
LABEL_77:
      v46[0] = String;
      v42 = String;
      v10 = String;
      v8 = AllocAndLoadString(v22, (HANDLE *)qword_140096AF8);
      v46[1] = v8;
      v43 = v8;
      goto LABEL_78;
    case 3:
      if ( a2 )
        v16 = *(_DWORD *)a2;
      else
        v16 = 0;
      if ( a3 )
        v17 = *a3;
      else
        v17 = 0;
      LODWORD(v45) = 80;
      *((_QWORD *)&v45 + 1) = L"Microsoft.LogoffWarning";
      if ( v17 )
      {
        v18 = AllocAndLoadString(0x804u, (HANDLE *)qword_140096AF8);
      }
      else
      {
        v19 = 2045;
        if ( v16 != -1 )
          v19 = 2017;
        v18 = AllocAndLoadString(v19, (HANDLE *)qword_140096AF8);
      }
      v46[0] = v18;
      v42 = v18;
      v10 = v18;
      v46[1] = &word_140096B20;
      *((_QWORD *)&v47 + 1) = L"shell32.dll,-48";
      HIDWORD(v49) = (v16 != -1) + 1;
      v20 = 120000;
      if ( v16 <= 0x258 )
        v20 = -1;
      LODWORD(v49) = v20;
      goto LABEL_79;
  }
  if ( (_DWORD)v6 != 4 )
  {
LABEL_68:
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_16d489e86a353f216146b78865e96d97_Traceguids,
        v6);
    }
    goto LABEL_103;
  }
  if ( !a2 )
    goto LABEL_103;
  v9 = AllocAndLoadString(*(_DWORD *)a2, (HANDLE *)qword_140096AF8);
  v50 = v9;
  if ( v9 )
  {
    LODWORD(v45) = 80;
    *((_QWORD *)&v45 + 1) = L"Microsoft.LogonHoursWarning";
    v10 = AllocAndLoadString(0x7DFu, (HANDLE *)qword_140096AF8);
    v46[0] = v10;
    v42 = v10;
    *((_QWORD *)&v47 + 1) = L"shell32.dll,-220";
    HIDWORD(v49) = 2;
    v11 = -1LL;
    v12 = -1;
    if ( *(_DWORD *)(a2 + 4) > 2u )
      v12 = 60000;
    LODWORD(v49) = v12;
    do
      ++v11;
    while ( v9[v11] );
    v13 = (unsigned int)(v11 + 12);
    v14 = v13;
    v15 = (unsigned __int16 *)WLAlloc(2 * v13);
    v8 = v15;
    v46[1] = v15;
    v43 = v15;
    if ( v15 )
    {
      StringCchPrintfW(v15, v14, v9, *(unsigned int *)(a2 + 4));
      goto LABEL_79;
    }
  }
LABEL_12:
  v7 = 14;
LABEL_103:
  v28 = v41;
LABEL_104:
  if ( v10 )
    UHHeapFree((LPVOID *)&v42);
  if ( v8 )
    UHHeapFree((LPVOID *)&v43);
  if ( v28 )
    UHHeapFree((LPVOID *)&v44);
  if ( v9 )
    UHHeapFree((LPVOID *)&v50);
  return v7;
}
