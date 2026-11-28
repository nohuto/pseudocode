/*
 * XREFs of ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x140048480
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400474F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     WPP_SF_SS @ 0x1400130C0 (WPP_SF_SS.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x1400138B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _alloca_probe @ 0x14002E580 (_alloca_probe.c)
 */

__int64 __fastcall WlRemindersiDisplayNow(__int64 a1, int a2, HANDLE *a3)
{
  const wchar_t *v6; // r9
  _WORD *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  struct _STARTUPINFOW *v11; // [rsp+20h] [rbp-E0h]
  struct _PROCESS_INFORMATION v12; // [rsp+50h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v13; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v14[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v14, 0, 0x1248uLL);
  v13.cb = 0;
  memset_0(&v13.lpReserved, 0, 0x60uLL);
  v6 = *(const wchar_t **)(a1 + 16);
  memset(&v12, 0, sizeof(v12));
  if ( v6 && *(_QWORD *)(a1 + 24) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_d7086e379df93d810aff1814858b06ce_Traceguids,
        v6,
        *(const wchar_t **)(a1 + 24));
    }
    v7 = *(_WORD **)(a1 + 80);
    if ( v7 && *v7 )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        v14,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d -u %ws",
        *(unsigned int *)(a1 + 64),
        v11,
        *(_QWORD *)(a1 + 16),
        *(_QWORD *)(a1 + 24),
        a2,
        *(_QWORD *)(a1 + 80));
    }
    else
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        v14,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d",
        *(unsigned int *)(a1 + 64),
        v11,
        *(_QWORD *)(a1 + 16),
        *(_QWORD *)(a1 + 24),
        a2);
    }
    v13.lpDesktop = (LPWSTR)L"Winsta0\\Default";
    v13.cb = 104;
    v13.wShowWindow = 0;
    v8 = CUser::CreateProcessW(qword_14008F958, (const WCHAR *)L"wlrmdr.exe", (WCHAR *)v14, 8, &v13, &v12, 0);
    v9 = v8;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_d7086e379df93d810aff1814858b06ce_Traceguids,
          v8);
      }
    }
    else
    {
      CloseHandle(v12.hThread);
      if ( a3 )
        *a3 = v12.hProcess;
      else
        CloseHandle(v12.hProcess);
    }
    return v9;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_d7086e379df93d810aff1814858b06ce_Traceguids,
        v6,
        *(const wchar_t **)(a1 + 24));
    }
    return 87LL;
  }
}
