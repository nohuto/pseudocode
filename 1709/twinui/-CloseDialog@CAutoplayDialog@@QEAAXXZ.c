/*
 * XREFs of ?CloseDialog@CAutoplayDialog@@QEAAXXZ @ 0x1801BE330
 * Callers:
 *     ?CloseDialog@CAutoPlayUI@@UEAAXXZ @ 0x1801B8610 (-CloseDialog@CAutoPlayUI@@UEAAXXZ.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801BF6F0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoplayDialog::CloseDialog(CAutoplayDialog *this)
{
  HWND__ *hwndFrame; // rcx

  if ( !WaitForSingleObject(this->_hevtDialogInitialized, 0x1388u) )
  {
    hwndFrame = this->_hwndFrame;
    if ( hwndFrame )
    {
      this->_fCodeGeneratedIDCANCEL = 1;
      PostMessageW(hwndFrame, 0x111u, 2uLL, 0LL);
    }
  }
  this->_fActionInvoked = 1;
}
