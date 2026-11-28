/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x1400103C8
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400584A4 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     sub_140010460 @ 0x140010460 (sub_140010460.c)
 *     sub_140010640 @ 0x140010640 (sub_140010640.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 ShouldSetupExecute(void)
{
  unsigned int v0; // ebx
  unsigned int v1; // eax
  CMachine *v2; // rcx
  int v3; // eax
  unsigned int Data; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( dword_140078E18 )
    goto LABEL_16;
  dword_1400785E4 = sub_140010460();
  Data = 0;
  v1 = sub_140010640(L"SetupType", (LPBYTE)&Data);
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
  dword_1400785E0 = Data;
  dword_140078E18 = 1;
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)v2 + 2), 19LL, &WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, Data);
LABEL_16:
    v3 = dword_1400785E0;
  }
  if ( v3 == 1 || v3 == 4 )
    return 1;
  return v0;
}
