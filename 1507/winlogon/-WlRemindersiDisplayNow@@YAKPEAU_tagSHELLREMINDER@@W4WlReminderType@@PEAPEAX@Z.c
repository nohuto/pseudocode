/*
 * XREFs of ?WlRemindersiDisplayNow@@YAKPEAU_tagSHELLREMINDER@@W4WlReminderType@@PEAPEAX@Z @ 0x1400436B0
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140042790 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001F3B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_SS @ 0x1400438C8 (WPP_SF_SS_ea_1400438C8.c)
 */

__int64 __fastcall WlRemindersiDisplayNow(__int64 a1, int a2, HANDLE *a3)
{
  __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // edi
  struct _STARTUPINFOW *v10; // [rsp+20h] [rbp-E0h]
  struct _PROCESS_INFORMATION v11; // [rsp+40h] [rbp-C0h] BYREF
  struct _STARTUPINFOW v12; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v13; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v14[1566]; // [rsp+D2h] [rbp-2Eh] BYREF

  v13 = 0;
  memset_0(v14, 0, 0x616uLL);
  v12.cb = 0;
  memset_0(&v12.lpReserved, 0, 0x60uLL);
  v6 = *(_QWORD *)(a1 + 16);
  memset(&v11, 0, sizeof(v11));
  if ( v6 && *(_QWORD *)(a1 + 24) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_0f6f3088a2cf7e344fba52e911ce6f28_Traceguids,
        v6,
        *(_QWORD *)(a1 + 24));
    }
    LODWORD(v10) = *(_DWORD *)(a1 + 76);
    StringCchPrintfW(
      &v13,
      780LL,
      L"-s %ld -f %ld -t %s -m %s -a %d",
      *(unsigned int *)(a1 + 64),
      v10,
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(a1 + 24),
      a2);
    v12.lpDesktop = (LPWSTR)L"Winsta0\\Default";
    v12.cb = 104;
    v12.wShowWindow = 0;
    v7 = CUser::CreateProcessW(qword_1400786A8, (const WCHAR *)L"wlrmdr.exe", (WCHAR *)&v13, 8, &v12, &v11, 0);
    v8 = v7;
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_0f6f3088a2cf7e344fba52e911ce6f28_Traceguids,
          v7);
      }
    }
    else
    {
      CloseHandle(v11.hThread);
      if ( a3 )
        *a3 = v11.hProcess;
      else
        CloseHandle(v11.hProcess);
    }
    return v8;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_0f6f3088a2cf7e344fba52e911ce6f28_Traceguids,
        v6,
        *(_QWORD *)(a1 + 24));
    }
    return 87LL;
  }
}
