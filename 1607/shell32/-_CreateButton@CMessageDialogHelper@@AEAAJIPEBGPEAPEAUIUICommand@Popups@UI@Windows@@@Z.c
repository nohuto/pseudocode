/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180381134
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18037F21C (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18037E5A8 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??0?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_db1e469db7901375c42936813cdbb77a_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_db1e469db7901375c42936813cdbb77a_@@@Z @ 0x18037EAAC (--0-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_db1e469db7901375c4293681.c)
 */

__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        LONG a2,
        const unsigned __int16 *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  __int64 v7; // rbx
  LPVOID v8; // rdi
  int v9; // edi
  __int64 v10; // rdi
  HSTRING_HEADER *v11; // rax
  struct Windows::UI::Popups::IUICommand *v12; // rax
  CMessageDialogHelper *v14; // [rsp+20h] [rbp-50h] BYREF
  CMessageDialogHelper *v15; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h]
  const WCHAR *v18; // [rsp+50h] [rbp-20h] BYREF
  struct Windows::UI::Popups::IUICommand *v19; // [rsp+58h] [rbp-18h] BYREF
  void *ppv; // [rsp+60h] [rbp-10h] BYREF

  *a4 = 0LL;
  v15 = this;
  v18 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
  v14 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
  v7 = 0LL;
  v8 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    ppv = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&ppv);
    v7 = Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_db1e469db7901375c42936813cdbb77a_,1>::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_db1e469db7901375c42936813cdbb77a_,1>(
           (__int64)v8,
           (__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  v19 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&propvar,
    L"Windows.UI.Popups.UICommand",
    0x1Cu,
    0x1Bu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
         v17,
         (__int64 *)&v19);
  if ( v9 >= 0 )
  {
    v10 = (__int64)v19;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&propvar, &v18);
    v9 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v10 + 56LL))(v10, v11[1].Reserved.Reserved1);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, __int64))(*(_QWORD *)v19 + 72LL))(
             v19,
             v7);
      if ( v9 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        propvar.lVal = a2;
        propvar.vt = 19;
        v9 = PropVariantToWinRTPropertyValue(&propvar, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &ppv);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v19 + 88LL))(
                 v19,
                 ppv);
          if ( v9 >= 0 )
          {
            v12 = v19;
            v19 = 0LL;
            *a4 = v12;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v9;
}
