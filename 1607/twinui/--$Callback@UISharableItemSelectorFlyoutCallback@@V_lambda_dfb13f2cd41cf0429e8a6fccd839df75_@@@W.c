/*
 * XREFs of ??$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@WRL@Microsoft@@YA?AV?$ComPtr@UISharableItemSelectorFlyoutCallback@@@01@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@Z @ 0x1804F675C
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804FA878 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@Z @ 0x1804F6ED8 (--0-$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df7.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<ISharableItemSelectorFlyoutCallback,_lambda_dfb13f2cd41cf0429e8a6fccd839df75_>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  void *v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h]

  v2 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = *a2;
    v8 = v6;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
    v2 = Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_dfb13f2cd41cf0429e8a6fccd839df75_,1>::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_dfb13f2cd41cf0429e8a6fccd839df75_,1>(
           v5,
           &v8);
  }
  *a1 = v2;
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(a2);
  return a1;
}
