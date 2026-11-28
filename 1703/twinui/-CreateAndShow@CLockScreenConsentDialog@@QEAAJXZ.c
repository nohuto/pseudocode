/*
 * XREFs of ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802FCBA8
 * Callers:
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802FCC78 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801D80EC (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1801D80EC.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1801D8B04 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802FCD5C (-_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802FCE3C (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802FCF5C (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenConsentDialog::CreateAndShow(CLockScreenConsentDialog *this)
{
  Microsoft::WRL::ComPtr<CMessageDialogHelper> *p_spDialog; // r14
  int v3; // ebx
  tagCOWAIT_FLAGS v4; // edx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  p_spDialog = &this->_spDialog;
  v6 = 1;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CMessageDialogHelper> >)&this->_spDialog,
         &this->_hwndOwner,
         (CMessageDialogHelper::ActivationType *)&v6);
  if ( v3 >= 0 )
  {
    v3 = CLockScreenConsentDialog::_SetDialogTitle(this);
    if ( v3 >= 0 )
    {
      v3 = CLockScreenConsentDialog::_SetDialogContent(this);
      if ( v3 >= 0 )
      {
        v3 = CLockScreenConsentDialog::_AddDialogButtons(this);
        if ( v3 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddDialogDisplayed_Start);
          v3 = CMessageDialogHelper::ShowMessageDialogAndWait(p_spDialog->ptr_, v4);
          if ( v3 >= 0 )
            this->_fBlocked = p_spDialog->ptr_->_uiButtonIndexClicked == 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddDialogDisplayed_Stop);
        }
      }
    }
  }
  return (unsigned int)v3;
}
