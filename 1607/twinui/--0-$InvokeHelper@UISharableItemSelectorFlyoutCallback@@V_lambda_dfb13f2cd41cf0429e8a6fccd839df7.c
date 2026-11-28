/*
 * XREFs of ??0?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@Z @ 0x1804F6ED8
 * Callers:
 *     ??$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@WRL@Microsoft@@YA?AV?$ComPtr@UISharableItemSelectorFlyoutCallback@@@01@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@Z @ 0x1804F675C (--$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@@W.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_dfb13f2cd41cf0429e8a6fccd839df75_,1>::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_dfb13f2cd41cf0429e8a6fccd839df75_,1>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax

  *(_QWORD *)a1 = &IMiracastDeviceChallengeListener::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyoutCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_dfb13f2cd41cf0429e8a6fccd839df75_,1>::`vftable';
  v4 = *a2;
  *(_QWORD *)(a1 + 16) = *a2;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 32));
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(a2);
  return a1;
}
