/*
 * XREFs of ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140048030
 * Callers:
 *     ?WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042BB0 (-WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B0E0 (-WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B190 (-WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14003C1F8 (WPP_SF_S.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x1400615E0 (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140066B98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall ReportLastLogon(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  HANDLE *v4; // rsi
  unsigned __int16 *String; // r14
  unsigned __int16 *LastLogonInfoMessage; // rax
  unsigned __int16 *v7; // rbx
  const unsigned __int16 *v8; // rcx
  DWORD LastError; // eax
  const unsigned __int16 *v10; // rcx
  __int128 v12; // [rsp+50h] [rbp-68h] BYREF
  __int64 v13; // [rsp+60h] [rbp-58h]
  __int128 v14; // [rsp+70h] [rbp-48h] BYREF
  __int64 v15; // [rsp+80h] [rbp-38h]
  unsigned __int16 *v16; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+C8h] [rbp+10h] BYREF
  unsigned __int16 *v18; // [rsp+D0h] [rbp+18h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v3 = 1;
  v17 = 0;
  v18 = 0LL;
  v16 = 0LL;
  if ( a2 )
    v4 = *(HANDLE **)(v2 + 32);
  else
    v4 = *(HANDLE **)(v2 + 24);
  String = AllocAndLoadString(0x3E8u, v4);
  v18 = String;
  LastLogonInfoMessage = CUser::GetLastLogonInfoMessage(*(CUser **)(v2 + 24));
  v7 = LastLogonInfoMessage;
  v16 = LastLogonInfoMessage;
  if ( LastLogonInfoMessage )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
        LastLogonInfoMessage);
    }
    v12 = 0uLL;
    v13 = 0LL;
    ToSetTimeout(0x1D4C0u, (__int64)&v12);
    v8 = (const unsigned __int16 *)&pPassword;
    if ( String )
      v8 = String;
    WlDisplayMessage(v8, v7, 0, &v17);
    ToResetTimeout();
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        (__int64)&WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids,
        LastError);
    }
    v7 = AllocAndLoadString(0x7EFu, v4);
    v16 = v7;
    if ( v7 )
    {
      v14 = 0uLL;
      v15 = 0LL;
      ToSetTimeout(0x1D4C0u, (__int64)&v14);
      v10 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v10 = String;
      WlDisplayMessage(v10, v7, 0x10u, &v17);
      ToResetTimeout();
      v17 = 0;
    }
  }
  if ( v17 == 1 )
    v3 = 0;
  if ( String )
    UHHeapFree((LPVOID *)&v18);
  if ( v7 )
    UHHeapFree((LPVOID *)&v16);
  return WlStateMachineSetSignal(v3, 0LL);
}
