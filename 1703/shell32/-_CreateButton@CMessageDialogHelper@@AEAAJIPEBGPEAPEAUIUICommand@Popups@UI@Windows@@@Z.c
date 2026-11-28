/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1802EB920
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1802E98F4 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180103B30 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1802505FC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E8D40 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1802E8DF4 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___ @ 0x1802E8EEC (Microsoft--WRL--Callback_Windows--UI--Popups--IUICommandInvokedHandler__lambda_15226909e3727a721.c)
 */

__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        LONG a2,
        const unsigned __int16 *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  __int64 *v7; // rax
  int v8; // edi
  int v9; // eax
  void *v10; // rbx
  __int64 v11; // rdi
  HSTRING_HEADER *v12; // rax
  struct Windows::UI::Popups::IUICommand *v13; // rax
  __int64 v14; // rcx
  PROPVARIANT propvar; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h]
  const WCHAR *v18; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  struct Windows::UI::Popups::IUICommand *v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  v21 = 0LL;
  ppv = &v21;
  v18 = a3;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppv);
  v8 = Microsoft::WRL::AsWeak<CObservableItemCollection>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, v7);
  if ( v8 >= 0 )
  {
    *(_QWORD *)&propvar.vt = v21;
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
    propvar.hVal.QuadPart = (LONGLONG)this;
    Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___(
      (__int64 *)&ppv,
      (__int64)&propvar);
    if ( *(_QWORD *)&propvar.vt )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&propvar.vt + 16LL))(*(_QWORD *)&propvar.vt);
    v20 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)&propvar,
      L"Windows.UI.Popups.UICommand",
      0x1Cu,
      0x1Bu);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v17,
           (__int64 *)&v20);
    v10 = ppv;
    v8 = v9;
    if ( v9 >= 0 )
    {
      v11 = (__int64)v20;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&propvar, &v18);
      v8 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v11 + 56LL))(v11, v12[1].Reserved.Reserved1);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v20 + 72LL))(
               v20,
               v10);
        if ( v8 >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          propvar.lVal = a2;
          propvar.vt = 19;
          v8 = PropVariantToWinRTPropertyValue(&propvar, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v20 + 88LL))(
                   v20,
                   ppv);
            if ( v8 >= 0 )
            {
              v13 = v20;
              v20 = 0LL;
              *a4 = v13;
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    if ( v10 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v14 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
