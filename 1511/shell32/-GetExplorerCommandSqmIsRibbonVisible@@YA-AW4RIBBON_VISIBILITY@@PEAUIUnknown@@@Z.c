/*
 * XREFs of ?GetExplorerCommandSqmIsRibbonVisible@@YA?AW4RIBBON_VISIBILITY@@PEAUIUnknown@@@Z @ 0x18006E1CC
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18006E22C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetExplorerCommandSqmIsRibbonVisible(IUnknown *a1)
{
  unsigned int v1; // esi
  int v3; // ecx
  int v4; // eax
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v1 = 1;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_SExplorerRibbon,
         &GUID_dd1e51a4_d5b4_43af_a035_ad82dd663bb7,
         &v5) >= 0
    && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v5 + 80LL))(v5) )
  {
    v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 96LL))(v5);
    if ( v3 )
    {
      v4 = 0;
      if ( v3 == 1 )
        v4 = 2;
      v1 = v4;
    }
    else
    {
      v1 = 3;
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  return v1;
}
