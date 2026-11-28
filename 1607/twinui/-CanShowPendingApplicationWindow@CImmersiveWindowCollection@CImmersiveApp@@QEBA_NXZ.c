/*
 * XREFs of ?CanShowPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1802A5DE4
 * Callers:
 *     ?_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ @ 0x180095F70 (-_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ.c)
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z @ 0x1800B9440 (-OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CImmersiveApp::CImmersiveWindowCollection::CanShowPendingApplicationWindow(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  char v1; // bl

  v1 = 0;
  if ( !*((_DWORD *)this + 43) )
    return (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 224LL))(*((_QWORD *)this + 11)) != 0;
  return v1;
}
