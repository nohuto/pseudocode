/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804FA878
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F8100 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@WRL@Microsoft@@YA?AV?$ComPtr@UISharableItemSelectorFlyoutCallback@@@01@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@Z @ 0x1804F675C (--$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@W.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1804F6D14 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_1804F6D14.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1804F8E74 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180574500 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18058EC3C (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall SharingUI::_ShowSelectorFlyout(SharingUI *this, struct DirectUI::Element *a2)
{
  signed int ElementRootHWND; // edi
  __int64 v5; // rax
  __int64 v6; // rdx
  struct ISharableItemSelectorFlyoutCallback *v7; // rbx
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // r15d
  __int64 v12; // rcx
  _DWORD v13[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  __int64 v15; // [rsp+40h] [rbp-19h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v16; // [rsp+48h] [rbp-11h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v17; // [rsp+50h] [rbp-9h] BYREF
  struct IShellTaskScheduler *v18; // [rsp+58h] [rbp-1h] BYREF
  struct IDataTransferBroker *v19; // [rsp+60h] [rbp+7h] BYREF
  HWND v20; // [rsp+68h] [rbp+Fh] BYREF
  _DWORD v21[4]; // [rsp+70h] [rbp+17h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this, &v20);
  if ( ElementRootHWND < 0 )
    goto LABEL_17;
  v5 = *((_QWORD *)this + 25);
  v14 = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
    v5 = v14;
  }
  v15 = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
  Microsoft::WRL::Callback<ISharableItemSelectorFlyoutCallback,_lambda_dfb13f2cd41cf0429e8a6fccd839df75_>(
    (__int64 *)&v16,
    &v15);
  v7 = v16;
  if ( v16 )
  {
    v18 = (struct IShellTaskScheduler *)*((_QWORD *)this + 39);
    v19 = (struct IDataTransferBroker *)*((_QWORD *)this + 26);
    v17 = v16;
    ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
                        (__int64 *)this + 64,
                        &v20,
                        &v19,
                        &v18,
                        &v17);
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  if ( ElementRootHWND >= 0 )
  {
    DUI_GetRootRelativeBounds(a2, v6, v21);
    ScaleRelativePixelsForDevice(1LL);
    v9 = v8;
    ScaleRelativePixelsForDevice(1LL);
    v11 = v10;
    if ( DirectUI::Element::IsRTL(a2) )
      v13[0] = v9 + v21[2];
    else
      v13[0] = v21[0] - v9;
    v12 = *((_QWORD *)this + 64);
    v13[1] = v21[3] - v11;
    ElementRootHWND = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v12 + 24LL))(v12, v13);
  }
  if ( v7 )
    (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)v7 + 16LL))(v7);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v14);
  if ( ElementRootHWND < 0 )
LABEL_17:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, ElementRootHWND, 0LL, 1);
}
