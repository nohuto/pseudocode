/*
 * XREFs of ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400108D0
 * Callers:
 *     StateMachineWorkerCallback @ 0x140014210 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000DBE0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?IsDefaultSystemManagedAccount@wil@@YA_NPEBG@Z @ 0x14000E038 (-IsDefaultSystemManagedAccount@wil@@YA_NPEBG@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     ??$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x140044A08 (--$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 */

__int64 __fastcall WLGeneric_Logon_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  const WCHAR *v2; // rdi
  int v3; // ebx
  const unsigned __int16 *v4; // rdx
  __int64 v6; // rcx

  v2 = *(const WCHAR **)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL) + 88LL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  v3 = Logon_ReportSuccessResult(a1, 0);
  if ( wil::IsDefaultSystemManagedAccount(v2, v4) )
  {
    if ( v3 > 0 )
      v6 = (unsigned __int16)v3 | 0x80070000;
    else
      v6 = (unsigned int)v3;
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<12,long>(v6);
  }
  return (unsigned int)v3;
}
