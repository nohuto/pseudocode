/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1800C96C0
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1800BE48C (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIUICommand@Popups@UI@1@@Z @ 0x1800B8F20 (--$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEA.c)
 *     ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@@Z @ 0x1800B90B8 (--$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fa.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18015CD0C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        LONG a2,
        const unsigned __int16 *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  __int64 v7; // rbx
  int v8; // edi
  void **v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rax
  struct Windows::UI::Popups::IUICommand *v12; // rax
  void *ppv; // [rsp+20h] [rbp-60h] BYREF
  struct Windows::UI::Popups::IUICommand *v15; // [rsp+28h] [rbp-58h] BYREF
  void **p_ppv; // [rsp+30h] [rbp-50h] BYREF
  CMessageDialogHelper *v17; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]

  v18[1] = -2LL;
  v18[0] = a3;
  *a4 = 0LL;
  v17 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  p_ppv = &ppv;
  ppv = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&ppv);
  Microsoft::WRL::Callback<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_>(
    &p_ppv,
    (__int64 *)&ppv);
  v15 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&propvar,
    L"Windows.UI.Popups.UICommand",
    0x1Cu,
    0x1Bu);
  v7 = v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v8 = Windows::Foundation::ActivateInstance<Windows::UI::Popups::IUICommand>(v7, &v15);
  v20 = 0LL;
  v9 = p_ppv;
  if ( v8 >= 0 )
  {
    v10 = (__int64)v15;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&propvar, v18);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, *(_QWORD *)(v11 + 24));
    v20 = 0LL;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void **))(*(_QWORD *)v15 + 72LL))(
             v15,
             v9);
      if ( v8 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        propvar.vt = 19;
        propvar.lVal = a2;
        v8 = PropVariantToWinRTPropertyValue(&propvar, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &ppv);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v15 + 88LL))(
                 v15,
                 ppv);
          if ( v8 >= 0 )
          {
            v12 = v15;
            v15 = 0LL;
            *a4 = v12;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( v9 )
  {
    p_ppv = 0LL;
    (*((void (__fastcall **)(void **))*v9 + 2))(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v8;
}
