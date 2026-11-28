/*
 * XREFs of ?GetAndResetExplorerCommandInvocationLocation@@YA?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PEAUIUnknown@@@Z @ 0x1800539A0
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetInvocationLocation@CDefView@@UEAAJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1800B1E60 (-SetInvocationLocation@CDefView@@UEAAJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z.c)
 *     ?GetInvocationLocation@CDefView@@UEAAJPEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1800B1E70 (-GetInvocationLocation@CDefView@@UEAAJPEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetAndResetExplorerCommandInvocationLocation(IUnknown *a1)
{
  void *v2; // rbx
  __int64 (__fastcall *v3)(CDefView *__hidden, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *); // rax
  int InvocationLocation; // eax
  void (__fastcall *v5)(void *, _QWORD); // rax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
         &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
         &ppvOut) >= 0 )
  {
    v2 = ppvOut;
    v3 = *(__int64 (__fastcall **)(CDefView *__hidden, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *))(*(_QWORD *)ppvOut + 24LL);
    if ( v3 == CDefView::GetInvocationLocation )
    {
      InvocationLocation = CDefView::GetInvocationLocation(
                             (CDefView *)ppvOut,
                             (enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *)&v8);
    }
    else
    {
      InvocationLocation = v3((CDefView *)ppvOut, (enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *)&v8);
      v2 = ppvOut;
    }
    if ( InvocationLocation >= 0 )
    {
      v5 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v2 + 32LL);
      if ( (char *)v5 == (char *)CDefView::SetInvocationLocation )
        CDefView::SetInvocationLocation(v2, 0LL);
      else
        v5(v2, 0LL);
    }
  }
  v6 = v8;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return v6;
}
