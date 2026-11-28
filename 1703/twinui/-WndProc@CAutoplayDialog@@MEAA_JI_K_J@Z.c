/*
 * XREFs of ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801E2010
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x1801DDC20 (-WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801DF5C0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801E28F8 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1801E2B20 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801E2C50 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 */

LRESULT __fastcall CAutoplayDialog::WndProc(CAutoplayDialog *this, _BOOL8 uMsg, WPARAM wParam, wchar_t *lParam)
{
  __int64 v4; // rbx

  v4 = 0LL;
  switch ( uMsg )
  {
    case 273LL:
      if ( (_WORD)wParam == 2 )
        return CAutoplayDialog::HandleCancel(this, WORD1(wParam), 1);
      break;
    case 1025LL:
      return CAutoplayDialog::_OnNewContentType(this, (unsigned int)lParam);
    case 1026LL:
      return CAutoplayDialog::_OnSniffComplete(this, (unsigned int)lParam);
    case 1027LL:
      v4 = CAutoplayDialog::_OnInterfaceArrival(this, lParam);
      CoTaskMemFree(lParam);
      break;
    default:
      return CAutoPlayHandlerChooser::WndProc(this, uMsg, wParam, (LPARAM)lParam);
  }
  return v4;
}
