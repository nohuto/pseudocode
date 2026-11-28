/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_fcec8886f4f21ff0dfbf2ba7238427f7_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180090590
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800901F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fcec8886f4f21ff0dfbf2ba7238427f7_>::`vector deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  volatile signed __int32 *v4; // rcx

  v4 = (volatile signed __int32 *)lpMem[2];
  if ( v4 )
  {
    lpMem[2] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(v4);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
