/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x140028CC4
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140059AF4 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     sub_140028D5C @ 0x140028D5C (sub_140028D5C.c)
 *     sub_140028F3C @ 0x140028F3C (sub_140028F3C.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 ShouldSetupExecute(void)
{
  unsigned int v0; // ebx
  unsigned int v1; // eax
  CMachine *v2; // rcx
  int v3; // eax
  unsigned int Data; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( dword_140079EEC )
    goto LABEL_16;
  dword_140079EE4 = sub_140028D5C();
  Data = 0;
  v1 = sub_140028F3C(L"SetupType", (LPBYTE)&Data);
  if ( !v1 )
    goto LABEL_3;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, v1);
LABEL_3:
    v2 = WPP_GLOBAL_Control;
  }
  v3 = Data;
  dword_140079EE0 = Data;
  dword_140079EEC = 1;
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v2 + 2), 19LL, &WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, Data);
LABEL_16:
    v3 = dword_140079EE0;
  }
  if ( v3 == 1 || v3 == 4 )
    return 1;
  return v0;
}
