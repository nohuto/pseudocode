/*
 * XREFs of ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140047EC0
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020350 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ResilientSwitchDesktopWithFade @ 0x140026E54 (ResilientSwitchDesktopWithFade.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140039D6C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x140048310 (-GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z.c)
 */

void __fastcall CSession::ForceSwitchDesktopToDefaultDesktop(CSession *this, int *a2)
{
  int v4; // r12d
  BOOL v5; // edi
  HDESK v6; // rax
  HDESK v7; // rsi
  DWORD LastError; // eax
  unsigned __int16 v9; // dx
  int v10; // ecx
  int v11; // ecx
  wchar_t *v12; // r15
  HDESK v13; // rcx
  int v14; // eax
  HDESK v15; // [rsp+30h] [rbp-38h]
  wchar_t *String1; // [rsp+80h] [rbp+18h] BYREF
  int v17; // [rsp+88h] [rbp+20h] BYREF
  int v18; // [rsp+8Ch] [rbp+24h]

  String1 = 0LL;
  v4 = 0;
  v5 = 1;
  v6 = OpenInputDesktop(0, 0, 0x2000000u);
  v7 = v6;
  v15 = v6;
  if ( v6 )
  {
    if ( (unsigned int)CSession::GetDesktopName(v6, &String1) )
    {
      v10 = *((_DWORD *)this + 36);
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            v12 = String1;
            if ( !_wcsicmp(String1, L"Winlogon") || !_wcsicmp(v12, L"Screen-saver") || !_wcsicmp(v12, L"Disconnected") )
              v5 = 0;
          }
        }
        else
        {
          v5 = _wcsicmp(String1, L"Screen-saver") == 0;
        }
      }
      else
      {
        v5 = _wcsicmp(String1, L"Winlogon") == 0;
      }
      if ( v5 )
      {
        CSession::SwitchDesktop((__int64)this, 2, a2, 0, 0);
      }
      else
      {
        v13 = (HDESK)*((_QWORD *)this + 14);
        if ( v13 )
        {
          CloseDesktop(v13);
          *((_QWORD *)this + 14) = 0LL;
        }
        v14 = ResilientSwitchDesktopWithFade(*((HDESK *)this + 15), 1, 0, 0);
        if ( v14 )
        {
          v17 = v14;
          v18 = 2;
          CGlobalStore::ReportApplicationEvent(*((CGlobalStore **)this + 10), 1u, 3221229475LL, 8u, &v17, 0, v15);
        }
        else
        {
          *((_DWORD *)this + 36) = 2;
          UnlockWindowStation(*((_QWORD *)this + 12));
          v4 = 1;
        }
        if ( a2 )
          *a2 = v4;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v9 = 34;
      goto LABEL_6;
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v9 = 33;
LABEL_6:
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      (__int64)&WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids,
      LastError);
  }
  if ( v7 )
    CloseDesktop(v7);
  if ( String1 )
    UHHeapFree((LPVOID *)&String1);
}
