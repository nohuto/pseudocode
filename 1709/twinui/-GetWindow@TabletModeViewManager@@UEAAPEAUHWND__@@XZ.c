/*
 * XREFs of ?GetWindow@TabletModeViewManager@@UEAAPEAUHWND__@@XZ @ 0x180424930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HWND__ *__fastcall TabletModeViewManager::GetWindow(TabletModeViewManager *this)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx
  HWND__ *result; // rax

  parrayT = this->_rgPublish._parrayT;
  result = 0LL;
  if ( parrayT )
    return (HWND__ *)(*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parrayT->guidService.Data1
                                                                                        + 64LL))(parrayT);
  return result;
}
