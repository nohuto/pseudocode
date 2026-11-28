/*
 * XREFs of ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1802E8650
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x1802E40F0 (-WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1802E5B40 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1802E8F5C (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1802E9188 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1802E92BC (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 */

LRESULT __fastcall CAutoplayDialog::WndProc(CAutoplayDialog *this, __int64 a2, WPARAM a3, unsigned __int16 *a4)
{
  __int64 v4; // rbx

  v4 = 0LL;
  switch ( (_DWORD)a2 )
  {
    case 0x111:
      if ( (_WORD)a3 == 2 )
        return CAutoplayDialog::HandleCancel(this);
      break;
    case 0x401:
      return CAutoplayDialog::_OnNewContentType(this, (unsigned int)a4);
    case 0x402:
      return CAutoplayDialog::_OnSniffComplete(this, (unsigned int)a4);
    case 0x403:
      v4 = CAutoplayDialog::_OnInterfaceArrival(this, a4);
      CoTaskMemFree(a4);
      break;
    default:
      return CAutoPlayHandlerChooser::WndProc(this, a2, a3, (LPARAM)a4);
  }
  return v4;
}
