/*
 * XREFs of ?_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ @ 0x1804218E8
 * Callers:
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F3E0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     ?_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180422528 (-_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_bd53d38317d709571c4354880c55e743_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_bd53d38317d709571c4354880c55e743_@@@Z @ 0x18041EC60 (--$QueueTask@V_lambda_bd53d38317d709571c4354880c55e743_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall MsaWindowManagerImpl::_ActivateWindow(MsaWindowManagerImpl *this, char *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 62) )
    return 0LL;
  v2 = Windows::Internal::ComTaskPool::QueueTask<_lambda_bd53d38317d709571c4354880c55e743_>((__int64)this, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27E,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
