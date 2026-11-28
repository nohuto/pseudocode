/*
 * XREFs of ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801D9FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801DCB40 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x1801DF28C (--0CAutoplayDialog@@QEAA@XZ.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801DF960 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 */

__int64 __fastcall CAutoPlayUI::InitNoContentAutoplay(
        CAutoPlayUI *this,
        IAutoPlayDeviceDataManager *pAutoPlayDeviceDataManager,
        const _GUID *rguidContainerID,
        const wchar_t *pszDeviceID,
        unsigned int dwOptions,
        int fSkipNewHandlerChecks,
        wchar_t *pszParams,
        wchar_t *pszRecommendedApp,
        wchar_t *pszDisplayObjectID)
{
  signed int inited; // edi
  CAutoplayDialog *v14; // rax
  signed int LastError; // eax

  EnterCriticalSection(&this->_lockDlg);
  inited = -2147024882;
  v14 = (CAutoplayDialog *)operator new(0x1E8uLL, &std::nothrow);
  if ( v14 )
    CAutoplayDialog::CAutoplayDialog(v14);
  this->_pdlg = v14;
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&v14->_cRef);
    inited = CAutoplayDialog::InitNoContentAutoplay(
               this->_pdlg,
               pAutoPlayDeviceDataManager,
               rguidContainerID,
               pszDeviceID,
               dwOptions,
               fSkipNewHandlerChecks,
               pszParams,
               pszRecommendedApp,
               pszDisplayObjectID);
    if ( inited < 0 )
      goto LABEL_9;
    if ( !SHCreateThread(CAutoplayDialog::ThreadProcNoContent, this->_pdlg, 0x28u, 0LL) )
    {
      LastError = GetLastError();
      inited = LastError;
      if ( LastError > 0 )
        inited = (unsigned __int16)LastError | 0x80070000;
    }
    if ( inited < 0 )
    {
LABEL_9:
      CAutoPlayHandlerChooser::Release(this->_pdlg);
      this->_pdlg = 0LL;
    }
  }
  LeaveCriticalSection(&this->_lockDlg);
  return (unsigned int)inited;
}
