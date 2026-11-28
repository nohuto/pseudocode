/*
 * XREFs of ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140002194
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002140 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ACA0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14001A560 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400370C8 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnDesktopSwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  void *v4; // rcx
  CMachine *v5; // rcx
  unsigned int v6; // edi
  DWORD LastError; // eax
  unsigned int v8; // eax
  unsigned int v9; // r8d
  unsigned int started; // eax
  void **v12; // [rsp+20h] [rbp-58h]
  _BYTE JobObjectInformation[40]; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+58h] [rbp-20h]

  v4 = *(void **)(*((_QWORD *)a1 + 2) + 160LL);
  if ( !v4 )
    goto LABEL_2;
  if ( QueryInformationJobObject(v4, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, 0LL) )
  {
    if ( v14 )
    {
      v8 = CSession::TerminateAtJob(*((CSession **)a1 + 2));
      if ( v8
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 90LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v8);
      }
      started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v9, a2, v12);
      v6 = started;
      if ( started )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_26;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 91LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, started);
      }
      else
      {
        v6 = 0;
      }
LABEL_25:
      v5 = WPP_GLOBAL_Control;
      goto LABEL_26;
    }
    goto LABEL_2;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids, LastError);
LABEL_2:
    v5 = WPP_GLOBAL_Control;
  }
  v6 = 0;
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v5 + 2), 89LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids);
    goto LABEL_25;
  }
LABEL_26:
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v5 + 2), 92LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v6);
  return v6;
}
