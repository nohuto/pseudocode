/*
 * XREFs of ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x1801DA8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801BDBBC (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1803684E0 (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayUI::ToastPromptForChkDsk(
        CAutoPlayUI *this,
        const wchar_t *pszLabel,
        int *pfToastAccepted,
        int *pfToastDismissed)
{
  CCritSec *p_lockDlg; // rbx
  CAutoplayDialog *pdlg; // rcx
  signed int SystemToastPrompt; // esi
  HANDLE EventW; // rax
  signed int LastError; // eax
  bool v13; // al
  ISystemToastPrompt *ptr; // rdi
  HSTRING__ **v15; // rax
  SystemToastPromptResult v16; // ecx
  BOOL v17; // eax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spToastXml; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ISystemToastPrompt> spSystemToastPrompt; // [rsp+38h] [rbp-31h] BYREF
  SystemToastPromptResult promptResult; // [rsp+40h] [rbp-29h] BYREF
  wchar_t *pszToastText; // [rsp+48h] [rbp-21h] BYREF
  Windows::Internal::StringReference v23; // [rsp+50h] [rbp-19h] BYREF

  p_lockDlg = &this->_lockDlg;
  EnterCriticalSection(&this->_lockDlg);
  pdlg = this->_pdlg;
  SystemToastPrompt = 0;
  if ( pdlg )
  {
    WaitForSingleObject(pdlg->_hevtDialogDone, 0xFFFFFFFF);
    LeaveCriticalSection(p_lockDlg);
    WaitForSingleObject(this->_hevtSniffComplete, 0xFFFFFFFF);
    EnterCriticalSection(p_lockDlg);
  }
  if ( (((unsigned __int64)this->_hevtChkDskFinished + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    this->_hevtChkDskFinished = EventW;
    if ( EventW )
      goto LABEL_8;
    LastError = GetLastError();
    SystemToastPrompt = LastError;
    if ( LastError > 0 )
      SystemToastPrompt = (unsigned __int16)LastError | 0x80070000;
    if ( SystemToastPrompt >= 0 )
LABEL_8:
      v13 = 1;
    else
      v13 = 0;
    this->_fPromptingForChkDsk = v13;
  }
  LeaveCriticalSection(p_lockDlg);
  *pfToastAccepted = 0;
  *pfToastDismissed = 0;
  if ( SystemToastPrompt >= 0 )
  {
    spSystemToastPrompt.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSystemToastPrompt);
    SystemToastPrompt = GetSystemToastPrompt(&spSystemToastPrompt.ptr_);
    if ( SystemToastPrompt >= 0 )
    {
      spToastXml.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastXml);
      ptr = spSystemToastPrompt.ptr_;
      SystemToastPrompt = spSystemToastPrompt.ptr_->GetTemplateContent(
                            spSystemToastPrompt.ptr_,
                            5u,
                            (Windows::Data::Xml::Dom::IXmlDocument **)&spToastXml);
      if ( SystemToastPrompt >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper(&v23, pszLabel);
        SystemToastPrompt = ptr->SetTemplateText(ptr, spToastXml.ptr_, 1u, v23._hstring);
        if ( SystemToastPrompt >= 0 )
        {
          SystemToastPrompt = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9995, &pszToastText);
          if ( SystemToastPrompt >= 0 )
          {
            Windows::Internal::StringReference::_ConstructorHelper(&v23, pszToastText);
            SystemToastPrompt = ptr->SetTemplateText(ptr, spToastXml.ptr_, 2u, v23._hstring);
            if ( SystemToastPrompt >= 0 )
            {
              Windows::Internal::StringReference::StringReference(
                &v23,
                (const wchar_t (*)[29])L"Windows.SystemToast.AutoPlay");
              SystemToastPrompt = ptr->ShowToastPrompt(ptr, spToastXml.ptr_, *v15, &promptResult);
              if ( SystemToastPrompt >= 0 )
              {
                EnterCriticalSection(p_lockDlg);
                v16 = promptResult;
                v17 = promptResult == STPR_Accepted && this->_fPromptingForChkDsk;
                *pfToastAccepted = v17;
                *pfToastDismissed = v16 == STPR_UserDismiss;
                this->_fPromptingForChkDsk = 0;
                LeaveCriticalSection(p_lockDlg);
              }
            }
            CoTaskMemFree(pszToastText);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastXml);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSystemToastPrompt);
  }
  return (unsigned int)SystemToastPrompt;
}
