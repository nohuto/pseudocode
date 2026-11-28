/*
 * XREFs of ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801DA100
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801DCB40 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x1801DF28C (--0CAutoplayDialog@@QEAA@XZ.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801DFC70 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 */

__int64 __fastcall CAutoPlayUI::InitVolumeAutoplay(
        CAutoPlayUI *this,
        IAutoPlayDeviceDataManager *pAutoPlayDeviceDataManager,
        const wchar_t *pszDeviceID,
        const wchar_t *pszDeviceIDAlt,
        unsigned int dwContentType,
        unsigned int dwDriveType,
        unsigned int fOptions,
        wchar_t *pszDisplayName,
        wchar_t *pszIcon,
        int fFormatted,
        wchar_t *pszContainerID,
        wchar_t *pszRecommendedApp,
        HWND__ *hwndHasForeground)
{
  CCritSec *p_lockDlg; // rbp
  const wchar_t *v15; // rsi
  char v16; // r13
  signed int inited; // ebx
  CAutoplayDialog *pdlg; // rcx
  CAutoplayDialog *v19; // rcx
  bool v20; // si
  HANDLE EventW; // rax
  signed int v22; // eax
  CAutoplayDialog *v23; // rax
  signed int LastError; // eax

  p_lockDlg = &this->_lockDlg;
  v15 = pszDeviceIDAlt;
  EnterCriticalSection(&this->_lockDlg);
  v16 = 0;
  inited = -2147024882;
  if ( this->_fPromptingForChkDsk )
  {
    LeaveCriticalSection(p_lockDlg);
    WaitForSingleObject(this->_hevtChkDskFinished, 0xFFFFFFFF);
    EnterCriticalSection(p_lockDlg);
  }
  pdlg = this->_pdlg;
  if ( pdlg )
  {
    WaitForSingleObject(pdlg->_hevtDialogDone, 0xFFFFFFFF);
    LeaveCriticalSection(p_lockDlg);
    WaitForSingleObject(this->_hevtSniffComplete, 0xFFFFFFFF);
    EnterCriticalSection(p_lockDlg);
    v19 = this->_pdlg;
    if ( v19 )
    {
      v20 = dwContentType == v19->_dwContentType && fFormatted == v19->_fFormatted;
      CAutoPlayHandlerChooser::Release(v19);
      this->_pdlg = 0LL;
      if ( v20 )
      {
        inited = -2147024713;
        goto LABEL_27;
      }
      v15 = pszDeviceIDAlt;
    }
  }
  if ( (((unsigned __int64)this->_hevtSniffComplete + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_27;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  this->_hevtSniffComplete = EventW;
  if ( EventW )
  {
    inited = 0;
LABEL_18:
    v23 = (CAutoplayDialog *)operator new(0x1E8uLL, &std::nothrow);
    if ( v23 )
      CAutoplayDialog::CAutoplayDialog(v23);
    this->_pdlg = v23;
    if ( v23 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v23->_cRef);
      inited = CAutoplayDialog::InitVolumeAutoplay(
                 this->_pdlg,
                 pAutoPlayDeviceDataManager,
                 pszDeviceID,
                 v15,
                 dwContentType,
                 dwDriveType,
                 fOptions,
                 pszDisplayName,
                 pszIcon,
                 fFormatted,
                 pszContainerID,
                 pszRecommendedApp,
                 hwndHasForeground);
      v16 = 1;
      if ( inited < 0 )
        goto LABEL_26;
      if ( !SHCreateThread(CAutoplayDialog::ThreadProc, this->_pdlg, 0x2Au, 0LL) )
      {
        LastError = GetLastError();
        inited = LastError;
        if ( LastError > 0 )
          inited = (unsigned __int16)LastError | 0x80070000;
      }
      if ( inited < 0 )
      {
LABEL_26:
        CAutoPlayHandlerChooser::Release(this->_pdlg);
        this->_pdlg = 0LL;
      }
    }
    goto LABEL_27;
  }
  v22 = GetLastError();
  inited = v22;
  if ( v22 > 0 )
    inited = (unsigned __int16)v22 | 0x80070000;
  if ( inited >= 0 )
    goto LABEL_18;
LABEL_27:
  if ( hwndHasForeground && !v16 )
    DestroyWindow(hwndHasForeground);
  LeaveCriticalSection(p_lockDlg);
  return (unsigned int)inited;
}
