/*
 * XREFs of ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18044AA40
 * Callers:
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x18044A908 (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x18044AC3C (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x18044AD50 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801D80EC (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1801D80EC.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1801D8350 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801D8A2C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801D8A98 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1801D8B04 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z @ 0x18044A4E8 (-CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowDialog(
        const wchar_t *dialogTitle,
        UINT contentId,
        UINT defaultButtonId,
        unsigned int spDialog,
        Microsoft::WRL::ComPtr<CMessageDialogHelper> *dialogTitle_0)
{
  HRESULT v8; // edi
  unsigned int v9; // edx
  Microsoft::WRL::Details::Dummy v11; // r8
  Microsoft::WRL::Details::Dummy v12; // r8
  unsigned int v13; // edx
  HRESULT v14; // ebx
  tagCOWAIT_FLAGS v15; // edx
  CMessageDialogHelper::ActivationType arg2; // [rsp+20h] [rbp-E0h] BYREF
  HWND__ *hwndOwner; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t szCancelButtonText[56]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t szDefaultButtonText[56]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t szContent[256]; // [rsp+110h] [rbp+10h] BYREF
  void *retaddr; // [rsp+348h] [rbp+248h]

  v8 = StorePopup::CreateWindowsToHostDialog((HINSTANCE__ *)&CLSID_OpenControlPanel, &hwndOwner);
  if ( v8 < 0 )
  {
    v9 = 95;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v8);
    return (unsigned int)v8;
  }
  arg2 = InProc;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CMessageDialogHelper> >)dialogTitle_0,
         &hwndOwner,
         &arg2);
  if ( v8 < 0 )
  {
    v9 = 98;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::SetTitle(dialogTitle_0->ptr_, dialogTitle, v11);
  if ( v8 < 0 )
  {
    v9 = 100;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, contentId, szContent, 256) - 1) > 0xFF )
  {
    v13 = 103;
LABEL_10:
    v14 = -2147024774;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v14);
    return (unsigned int)v14;
  }
  v8 = CMessageDialogHelper::SetContent(dialogTitle_0->ptr_, szContent, v12);
  if ( v8 < 0 )
  {
    v9 = 106;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x3474u, szCancelButtonText, 56) - 1) > 0x37 )
  {
    v13 = 109;
    goto LABEL_10;
  }
  v8 = CMessageDialogHelper::AddButton(dialogTitle_0->ptr_, 0x3474u, szCancelButtonText, TraceLogging);
  if ( v8 < 0 )
  {
    v9 = 110;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, defaultButtonId, szDefaultButtonText, 56) - 1) > 0x37 )
  {
    v13 = 113;
    goto LABEL_10;
  }
  v8 = CMessageDialogHelper::AddButton(dialogTitle_0->ptr_, defaultButtonId, szDefaultButtonText, Telemetry);
  if ( v8 < 0 )
  {
    v9 = 114;
    goto LABEL_3;
  }
  v14 = CMessageDialogHelper::ShowMessageDialogAndWait(dialogTitle_0->ptr_, v15);
  if ( v14 < 0 )
  {
    v13 = 116;
    goto LABEL_11;
  }
  return 0LL;
}
