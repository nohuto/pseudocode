/*
 * XREFs of ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400474F0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001675C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?RestoreConnections@@YAKPEAX@Z @ 0x1400278F0 (-RestoreConnections@@YAKPEAX@Z.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400425C0 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400444B0 (-WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400445E0 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045AA0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14005D960 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140039018 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x1400480A0 (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x140048480 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     WPP_SF_dSSl @ 0x14004877C (WPP_SF_dSSl.c)
 *     WPP_SF_qSS @ 0x14004896C (WPP_SF_qSS.c)
 */

__int64 __fastcall WlRemindersDisplay(unsigned int a1, __int64 a2, _BYTE *a3, int a4)
{
  __int64 v5; // r15
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // r12
  unsigned __int16 *v9; // rsi
  unsigned __int16 *v10; // r13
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
  unsigned __int16 *v23; // rax
  unsigned __int16 v24; // cx
  unsigned int v25; // r14d
  unsigned __int16 v26; // cx
  int SystemMetrics; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rbx
  unsigned __int16 *v32; // rax
  unsigned int v33; // ebx
  unsigned int v34; // eax
  int v35; // edx
  int v36; // r8d
  HANDLE *v37; // r15
  CMachine *v38; // rcx
  unsigned __int16 *v40; // [rsp+48h] [rbp-110h] BYREF
  unsigned __int16 *v41; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int16 *v42; // [rsp+58h] [rbp-100h] BYREF
  __int128 v43; // [rsp+60h] [rbp-F8h] BYREF
  unsigned __int16 *v44[2]; // [rsp+70h] [rbp-E8h]
  __int128 v45; // [rsp+80h] [rbp-D8h]
  __int128 v46; // [rsp+90h] [rbp-C8h]
  __int128 v47; // [rsp+A0h] [rbp-B8h]
  unsigned __int16 *v48; // [rsp+B0h] [rbp-A8h] BYREF
  int v49; // [rsp+B8h] [rbp-A0h]
  _OWORD v50[5]; // [rsp+C0h] [rbp-98h] BYREF
  _BYTE *v51; // [rsp+110h] [rbp-48h]

  v5 = (int)a1;
  v6 = 87;
  v7 = 0LL;
  LODWORD(v43) = 0;
  memset_0((char *)&v43 + 8, 0, 0x48uLL);
  LODWORD(v50[0]) = 0;
  memset_0((char *)v50 + 8, 0, 0x50uLL);
  v8 = 0LL;
  v48 = 0LL;
  v9 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v10 = 0LL;
  v42 = 0LL;
  if ( !qword_14008F958 )
    goto LABEL_99;
  if ( (int)v5 > 5 )
  {
    switch ( (_DWORD)v5 )
    {
      case 6:
        LODWORD(v43) = 80;
        *((_QWORD *)&v43 + 1) = L"Microsoft.CachedLogon";
        String = AllocAndLoadString(0x7FBu, (HANDLE *)qword_14008F958);
        v22 = 2044;
        goto LABEL_73;
      case 7:
        if ( !a2 )
          goto LABEL_99;
        LODWORD(v43) = 80;
        *((_QWORD *)&v43 + 1) = L"Microsoft.SubscriberFailed";
        v9 = AllocAndLoadString(0x76Eu, (HANDLE *)qword_14008F958);
        v44[0] = v9;
        v40 = v9;
        v44[1] = (unsigned __int16 *)a2;
        goto LABEL_74;
      case 8:
        LODWORD(v43) = 80;
        *((_QWORD *)&v43 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v23 = AllocAndLoadString(0x801u, (HANDLE *)qword_14008F958);
        v24 = 2048;
        break;
      case 9:
        LODWORD(v43) = 80;
        *((_QWORD *)&v43 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v23 = AllocAndLoadString(0x803u, (HANDLE *)qword_14008F958);
        v24 = 2050;
        break;
      case 0xA:
        goto LABEL_44;
      default:
        goto LABEL_40;
    }
LABEL_34:
    v44[0] = v23;
    v40 = v23;
    v9 = v23;
    v7 = AllocAndLoadString(v24, (HANDLE *)qword_14008F958);
    v44[1] = v7;
    v41 = v7;
    v10 = AllocAndLoadString(0x7F8u, (HANDLE *)qword_14008F958);
    *(_QWORD *)&v45 = v10;
    v42 = v10;
LABEL_74:
    *((_QWORD *)&v45 + 1) = L"shell32.dll,-48";
    HIDWORD(v47) = 2;
    LODWORD(v47) = 60000;
    goto LABEL_75;
  }
  switch ( (_DWORD)v5 )
  {
    case 5:
      LODWORD(v43) = 80;
      *((_QWORD *)&v43 + 1) = L"Microsoft.KerbCredentialsExpired";
      v23 = AllocAndLoadString(0x7F9u, (HANDLE *)qword_14008F958);
      v24 = 2042;
      goto LABEL_34;
    case 0:
LABEL_44:
      if ( a4 || !a2 )
        goto LABEL_99;
      v25 = *(_DWORD *)a2;
      if ( v25 )
      {
        v26 = 2011;
        if ( v25 == 1 )
          v26 = 2027;
      }
      else
      {
        v26 = 2012;
      }
      v8 = AllocAndLoadString(v26, (HANDLE *)qword_14008F958);
      v48 = v8;
      if ( !v8 )
        goto LABEL_52;
      if ( (_DWORD)v5 )
      {
        if ( !a3 )
          goto LABEL_99;
        v10 = AllocAndLoadString(0x805u, (HANDLE *)qword_14008F958);
        v42 = v10;
        v51 = a3;
      }
      else
      {
        SystemMetrics = GetSystemMetrics(4096);
        v10 = AllocAndLoadString(SystemMetrics != 0 ? 2046 : 2028, (HANDLE *)qword_14008F958);
        v42 = v10;
      }
      LODWORD(v43) = 80;
      *((_QWORD *)&v43 + 1) = L"Microsoft.PasswordExpiryWarning";
      v9 = AllocAndLoadString(0x7DAu, (HANDLE *)qword_14008F958);
      v44[0] = v9;
      v40 = v9;
      *((_QWORD *)&v45 + 1) = L"shell32.dll,-194";
      HIDWORD(v47) = 1;
      LODWORD(v47) = 60000;
      v28 = -1LL;
      v29 = -1LL;
      do
        ++v29;
      while ( v8[v29] );
      v30 = (unsigned int)(v29 + 11);
      v49 = v30;
      if ( v10 )
      {
        do
          ++v28;
        while ( v10[v28] );
        v30 = (unsigned int)(v28 + v30);
        v49 = v30;
      }
      v31 = (unsigned int)v30;
      v32 = (unsigned __int16 *)WLAlloc(2 * v30);
      v7 = v32;
      v44[1] = v32;
      v41 = v32;
      if ( !v32 )
        goto LABEL_52;
      if ( v25 > 1 )
        StringCchPrintfW(v32, (unsigned int)v31, v8, v25);
      else
        StringCchCopyW(v32, (unsigned int)v31, (size_t *)v8);
      if ( v10 )
        StringCchCatW(v44[1], v31, (size_t *)v10);
LABEL_75:
      v33 = 0;
      if ( !v44[1] )
      {
        v6 = 14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_d7086e379df93d810aff1814858b06ce_Traceguids);
        }
        goto LABEL_99;
      }
      if ( a4 )
      {
        v34 = WlRemindersiAddPostShell((struct _tagSHELLREMINDER *)&v43);
      }
      else
      {
        v37 = &qword_14008F7E0[v5];
        if ( *v37 && WaitForSingleObject(*v37, 0) == 258 )
        {
          v38 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_93;
          }
          WPP_SF_qSS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v35,
            v36,
            (unsigned int)*v37,
            (__int64)v44[0],
            (__int64)v44[1]);
LABEL_92:
          v38 = WPP_GLOBAL_Control;
LABEL_93:
          if ( v33
            && v38 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)v38 + 28) & 0x20) != 0
            && *((_BYTE *)v38 + 25) >= 2u )
          {
            WPP_SF_dSSl(*((_QWORD *)v38 + 2), v35, v36, a4, (__int64)v44[0], (__int64)v44[1], v33);
          }
          v6 = 0;
          goto LABEL_99;
        }
        if ( *v37 )
        {
          CloseHandle(*v37);
          *v37 = 0LL;
        }
        v50[0] = v43;
        v50[1] = *(_OWORD *)v44;
        v50[2] = v45;
        v50[3] = v46;
        v50[4] = v47;
        v34 = WlRemindersiDisplayNow(v50, a1, v37);
      }
      v33 = v34;
      goto LABEL_92;
    case 1:
      LODWORD(v43) = 80;
      *((_QWORD *)&v43 + 1) = L"Microsoft.NetDriveReconnectFailed";
      v9 = AllocAndLoadString(0x7D0u, (HANDLE *)qword_14008F958);
      v44[0] = v9;
      v40 = v9;
      v7 = AllocAndLoadString(0x7D1u, (HANDLE *)qword_14008F958);
      v44[1] = v7;
      v41 = v7;
      *((_QWORD *)&v45 + 1) = L"shell32.dll,-11";
      HIDWORD(v47) = 2;
      LODWORD(v47) = 120000;
      *(_QWORD *)&v46 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
      goto LABEL_75;
    case 2:
      LODWORD(v43) = 80;
      *((_QWORD *)&v43 + 1) = L"Microsoft.AuditingLogIsFull";
      String = AllocAndLoadString(0x7DDu, (HANDLE *)qword_14008F958);
      v22 = 2014;
LABEL_73:
      v44[0] = String;
      v40 = String;
      v9 = String;
      v7 = AllocAndLoadString(v22, (HANDLE *)qword_14008F958);
      v44[1] = v7;
      v41 = v7;
      goto LABEL_74;
    case 3:
      if ( a2 )
        v16 = *(_DWORD *)a2;
      else
        v16 = 0;
      if ( a3 )
        v17 = *a3;
      else
        v17 = 0;
      LODWORD(v43) = 80;
      *((_QWORD *)&v43 + 1) = L"Microsoft.LogoffWarning";
      if ( v17 )
      {
        v18 = AllocAndLoadString(0x804u, (HANDLE *)qword_14008F958);
        v19 = -1;
      }
      else
      {
        v20 = 2017;
        v19 = -1;
        if ( v16 == -1 )
          v20 = 2045;
        v18 = AllocAndLoadString(v20, (HANDLE *)qword_14008F958);
      }
      v44[0] = v18;
      v40 = v18;
      v9 = v18;
      v44[1] = &word_14008F980;
      *((_QWORD *)&v45 + 1) = L"shell32.dll,-48";
      HIDWORD(v47) = (v16 != -1) + 1;
      if ( v16 > 0x258 )
        v19 = 120000;
      LODWORD(v47) = v19;
      goto LABEL_75;
    case 4:
      if ( !a2 )
        goto LABEL_99;
      v8 = AllocAndLoadString(*(_DWORD *)a2, (HANDLE *)qword_14008F958);
      v48 = v8;
      if ( v8 )
      {
        LODWORD(v43) = 80;
        *((_QWORD *)&v43 + 1) = L"Microsoft.LogonHoursWarning";
        v9 = AllocAndLoadString(0x7DFu, (HANDLE *)qword_14008F958);
        v44[0] = v9;
        v40 = v9;
        *((_QWORD *)&v45 + 1) = L"shell32.dll,-220";
        HIDWORD(v47) = 2;
        v11 = 60000;
        v12 = -1LL;
        if ( *(_DWORD *)(a2 + 4) <= 2u )
          v11 = -1;
        LODWORD(v47) = v11;
        do
          ++v12;
        while ( v8[v12] );
        v13 = (unsigned int)(v12 + 12);
        v14 = v13;
        v15 = (unsigned __int16 *)WLAlloc(2 * v13);
        v7 = v15;
        v44[1] = v15;
        v41 = v15;
        if ( v15 )
        {
          StringCchPrintfW(v15, v14, v8, *(unsigned int *)(a2 + 4));
          goto LABEL_75;
        }
      }
LABEL_52:
      v6 = 14;
      goto LABEL_99;
  }
LABEL_40:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_d7086e379df93d810aff1814858b06ce_Traceguids, v5);
  }
LABEL_99:
  if ( v9 )
    UHHeapFree((LPVOID *)&v40);
  if ( v7 )
    UHHeapFree((LPVOID *)&v41);
  if ( v10 )
    UHHeapFree((LPVOID *)&v42);
  if ( v8 )
    UHHeapFree((LPVOID *)&v48);
  return v6;
}
