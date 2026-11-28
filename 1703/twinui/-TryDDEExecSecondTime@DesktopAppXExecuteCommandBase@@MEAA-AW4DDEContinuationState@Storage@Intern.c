/*
 * XREFs of ?TryDDEExecSecondTime@DesktopAppXExecuteCommandBase@@MEAA?AW4DDEContinuationState@Storage@Internal@Windows@@W42345@PEAUIDDEExecHelper@345@@Z @ 0x1801BCEC0
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1801BABF0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopAppXExecuteCommandBase::TryDDEExecSecondTime(
        DesktopAppXExecuteCommandBase *this,
        Windows::Internal::Storage::DDEContinuationState tryResult,
        Windows::Internal::Storage::IDDEExecHelper *ddeExecHelper,
        const char *a4)
{
  int v6; // edi
  HRESULT v7; // eax
  HRESULT v8; // eax
  __int64 v9; // rdx
  HRESULT v10; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Internal::Storage::DDEContinuationState v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int8 isSet; // [rsp+68h] [rbp+20h] BYREF

  v13 = tryResult;
  try
  {
    v6 = 120;
    while ( v13 >= DDEContinuationState_Continue )
    {
      if ( --v6 < 0 )
        break;
      isSet = 0;
      v7 = ddeExecHelper->IsDDEInfoSet(ddeExecHelper, &isSet);
      if ( v7 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xABu,
          "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          v7);
      if ( !isSet )
        break;
      v8 = ddeExecHelper->UpdateDDECommandAfterExec(ddeExecHelper, &v13);
      if ( v8 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xAEu,
          "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          v8);
      if ( v13 >= DDEContinuationState_Continue )
      {
        LOBYTE(v9) = 1;
        v10 = ddeExecHelper->DDEExecute(ddeExecHelper, v9, this->m_showCommand, &v13);
        if ( v10 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0xB2u,
            "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
            v10);
      }
      Sleep(0x1F4u);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0xBCu,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      a4);
  }
  return (unsigned int)v13;
}
