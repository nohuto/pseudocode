/*
 * XREFs of ?OnDisconnected@ViewManagerBridge@@UEAAJPEAUIMessageProxy@@@Z @ 0x1805475E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278160 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsShellInfraHostRunning@@YA_NXZ @ 0x180547120 (-IsShellInfraHostRunning@@YA_NXZ.c)
 *     ?ViewManagerDisconnectClientError@ViewManagerInteropTelemetry@@SAXXZ @ 0x180548984 (-ViewManagerDisconnectClientError@ViewManagerInteropTelemetry@@SAXXZ.c)
 *     ?ViewManagerDisconnectServerError@ViewManagerInteropTelemetry@@SAXXZ @ 0x1805489F4 (-ViewManagerDisconnectServerError@ViewManagerInteropTelemetry@@SAXXZ.c)
 *     ?ViewManagerDisconnectShutdown@ViewManagerInteropTelemetry@@SAXXZ @ 0x180548A64 (-ViewManagerDisconnectShutdown@ViewManagerInteropTelemetry@@SAXXZ.c)
 */

__int64 __fastcall ViewManagerBridge::OnDisconnected(ViewManagerBridge *this, struct IMessageProxy *a2)
{
  void *v2; // rdi
  DWORD v4; // eax
  const char *v5; // r9
  HANDLE CurrentProcess; // rax
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (void *)*((_QWORD *)this + 15);
  v4 = WaitForSingleObjectEx(v2, 0, 0);
  if ( v4 != 258 )
  {
    if ( v4 || WaitForSingleObjectEx(v2, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1717LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v5);
      __debugbreak();
    }
    goto LABEL_9;
  }
  if ( *((_BYTE *)this + 128) )
  {
LABEL_9:
    ViewManagerInteropTelemetry::ViewManagerDisconnectShutdown();
    goto LABEL_10;
  }
  *((_BYTE *)this + 129) = 1;
  if ( IsShellInfraHostRunning() )
  {
    ViewManagerInteropTelemetry::ViewManagerDisconnectClientError();
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, 0x8000FFFF);
  }
  else
  {
    ViewManagerInteropTelemetry::ViewManagerDisconnectServerError();
  }
LABEL_10:
  v7 = *((_QWORD *)this + 11);
  if ( v7 )
  {
    *((_QWORD *)this + 11) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
