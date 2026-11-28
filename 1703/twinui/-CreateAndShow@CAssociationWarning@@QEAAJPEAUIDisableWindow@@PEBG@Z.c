/*
 * XREFs of ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801D84E0
 * Callers:
 *     AssociationWarningPrompt @ 0x1801D9050 (AssociationWarningPrompt.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801D80EC (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1801D80EC.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801D8A98 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1801D8B04 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_SetDialogButtons@CAssociationWarning@@AEAAJXZ @ 0x1801D8E60 (-_SetDialogButtons@CAssociationWarning@@AEAAJXZ.c)
 *     ?_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z @ 0x1801D8F20 (-_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAssociationWarning::CreateAndShow(
        CAssociationWarning *this,
        IDisableWindow *pDisableWindow,
        const wchar_t *pszAppId)
{
  tagCOWAIT_FLAGS Window; // edx
  CMessageDialogHelper::ActivationType arg2; // [rsp+20h] [rbp-238h] BYREF
  HWND__ *hwndOwner; // [rsp+28h] [rbp-230h] BYREF
  wchar_t szTitle[256]; // [rsp+30h] [rbp-228h] BYREF

  Window = IUnknown_GetWindow(pDisableWindow, &hwndOwner);
  if ( Window >= COWAIT_DEFAULT )
  {
    arg2 = InProc;
    Window = (unsigned int)Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
                             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CMessageDialogHelper> >)this,
                             &hwndOwner,
                             &arg2);
    if ( Window >= COWAIT_DEFAULT )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x28A3u, szTitle, 256) - 1) <= 0xFF )
      {
        Window = CMessageDialogHelper::SetTitle(this->_spDialog.ptr_, szTitle);
        if ( Window >= COWAIT_DEFAULT )
        {
          Window = CAssociationWarning::_SetDialogContent(this, pszAppId);
          if ( Window >= COWAIT_DEFAULT )
          {
            Window = CAssociationWarning::_SetDialogButtons(this);
            if ( Window >= COWAIT_DEFAULT )
            {
              Window = CMessageDialogHelper::ShowMessageDialogAndWait(this->_spDialog.ptr_, Window);
              if ( Window >= COWAIT_DEFAULT )
                this->_fApproved = this->_spDialog.ptr_->_uiButtonIndexClicked == 10407;
            }
          }
        }
      }
      else
      {
        return (unsigned int)-2147024774;
      }
    }
  }
  return (unsigned int)Window;
}
