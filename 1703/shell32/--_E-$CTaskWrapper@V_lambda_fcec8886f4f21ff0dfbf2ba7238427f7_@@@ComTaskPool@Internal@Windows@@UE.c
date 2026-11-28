/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_fcec8886f4f21ff0dfbf2ba7238427f7_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180025D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellReminderManager@@U?$InterfaceList@UIShellServiceObject@@U?$InterfaceList@UIQueryContinue@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800259E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellReminderManager@@U-$InterfaceList@UIShellService.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fcec8886f4f21ff0dfbf2ba7238427f7_>::`vector deleting destructor'(
        _QWORD *lpMem,
        volatile int *a2)
{
  char v3; // di
  __int64 v4; // rcx

  v3 = (char)a2;
  v4 = lpMem[2];
  if ( v4 )
  {
    lpMem[2] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellReminderManager,Microsoft::WRL::Details::InterfaceList<IShellServiceObject,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      a2);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
