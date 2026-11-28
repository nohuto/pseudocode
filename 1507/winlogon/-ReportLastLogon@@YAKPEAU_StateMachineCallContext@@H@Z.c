/*
 * XREFs of ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003EE68
 * Callers:
 *     ?WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D330 (-WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040AE0 (-WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040BA0 (-WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     WPP_SF_S @ 0x140037518 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x140048E9C (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004CF20 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall ReportLastLogon(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  HANDLE *v4; // rdi
  unsigned __int16 *String; // r14
  unsigned __int16 *LastLogonInfoMessage; // rax
  unsigned __int16 *v7; // rbx
  const unsigned __int16 *v8; // rcx
  DWORD LastError; // eax
  const unsigned __int16 *v10; // rcx
  unsigned __int16 *v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int16 *v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v3 = 1;
  v13 = 0;
  v14 = 0LL;
  v12 = 0LL;
  if ( a2 )
    v4 = *(HANDLE **)(v2 + 32);
  else
    v4 = *(HANDLE **)(v2 + 24);
  String = AllocAndLoadString(0x3E8u, v4);
  v14 = String;
  LastLogonInfoMessage = CUser::GetLastLogonInfoMessage(*(CUser **)(v2 + 24));
  v7 = LastLogonInfoMessage;
  v12 = LastLogonInfoMessage;
  if ( LastLogonInfoMessage )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Bu,
        (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
        LastLogonInfoMessage);
    }
    ToSetTimeout(0x1D4C0u);
    v8 = (const unsigned __int16 *)&pPassword;
    if ( String )
      v8 = String;
    WlDisplayMessage(v8, v7, 0, &v13);
    ToResetTimeout();
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
        LastError);
    }
    v7 = AllocAndLoadString(0x7EFu, v4);
    v12 = v7;
    if ( v7 )
    {
      ToSetTimeout(0x1D4C0u);
      v10 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v10 = String;
      WlDisplayMessage(v10, v7, 0x10u, &v13);
      ToResetTimeout();
      v13 = 0;
    }
  }
  if ( v13 == 1 )
    v3 = 0;
  if ( String )
    UHHeapFree((LPVOID *)&v14);
  if ( v7 )
    UHHeapFree((LPVOID *)&v12);
  return WlStateMachineSetSignal(v3, 0LL);
}
