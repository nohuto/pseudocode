/*
 * XREFs of ?v_ShutdownServices@CImmersiveWindowMessageService@@EEAAJPEAUIProfferService@@@Z @ 0x18049A650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::v_ShutdownServices(
        CImmersiveWindowMessageService *this,
        IProfferService *__formal)
{
  HWND celem; // rcx

  celem = (HWND)this->_eventSinks._spaSinks._celem;
  if ( celem )
    DestroyWindow(celem);
  return 0LL;
}
