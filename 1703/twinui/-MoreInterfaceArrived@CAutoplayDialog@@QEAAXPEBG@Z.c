/*
 * XREFs of ?MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z @ 0x1801E005C
 * Callers:
 *     ?MoreInterfaceArrived@CAutoPlayUI@@UEAAXPEBG@Z @ 0x1801DA580 (-MoreInterfaceArrived@CAutoPlayUI@@UEAAXPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall CAutoplayDialog::MoreInterfaceArrived(CAutoplayDialog *this, const wchar_t *pszDevicePath)
{
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // [rsp+20h] [rbp-18h]
  wchar_t *pszDupPath; // [rsp+40h] [rbp+8h] BYREF

  if ( !WaitForSingleObject(this->_hevtDialogInitialized, 0x1388u) && this->_hwndFrame )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( pszDevicePath[v6] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszDevicePath, v6, v7, &pszDupPath) >= 0 )
      PostMessageW(this->_hwndFrame, 0x403u, 0LL, (LPARAM)pszDupPath);
  }
}
