/*
 * XREFs of ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18051E508
 * Callers:
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x18051E3D8 (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x18051E70C (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x18051E810 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1802DE6EC (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1802DE6EC.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1802DE860 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802DED4C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802DEDC4 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1802DEE3C (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z @ 0x18051DFA4 (-CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowDialog(const WCHAR *a1, UINT uID, HWND *a3, __int64 a4, __int64 *a5)
{
  UINT v7; // r14d
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // r9
  enum tagCOWAIT_FLAGS v15; // edx
  int v16; // eax
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  HWND v18; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR v19[56]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v20[56]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v7 = (unsigned int)a3;
  v8 = StorePopup::CreateWindowsToHostDialog((StorePopup *)&_ImageBase, &v18, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 95LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v17 = 1;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         a5,
         &v18,
         (unsigned int *)&v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 98LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::SetTitle((CMessageDialogHelper *)*a5, a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 100LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 256) - 1) > 0xFF )
  {
    v12 = 103LL;
LABEL_10:
    v13 = -2147024774;
    v14 = 2147942522LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)v14);
    return v13;
  }
  v8 = CMessageDialogHelper::SetContent((CMessageDialogHelper *)*a5, Buffer);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 106LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3474u, v19, 56) - 1) > 0x37 )
  {
    v12 = 109LL;
    goto LABEL_10;
  }
  v8 = CMessageDialogHelper::AddButton(*a5, 0x3474u, (const unsigned __int16 *)v19, 2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 110LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v7, v20, 56) - 1) > 0x37 )
  {
    v12 = 113LL;
    goto LABEL_10;
  }
  v8 = CMessageDialogHelper::AddButton(*a5, v7, (const unsigned __int16 *)v20, 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 114LL;
    goto LABEL_3;
  }
  v16 = CMessageDialogHelper::ShowMessageDialogAndWait((CMessageDialogHelper *)*a5, v15);
  v13 = v16;
  if ( v16 < 0 )
  {
    v14 = (unsigned int)v16;
    v12 = 116LL;
    goto LABEL_11;
  }
  return 0LL;
}
