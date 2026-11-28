/*
 * XREFs of ??1AppResizeAcc@@EEAA@XZ @ 0x1805388E8
 * Callers:
 *     ??_GAppResizeAcc@@EEAAPEAXI@Z @ 0x1805389A0 (--_GAppResizeAcc@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180342EC4 (-RemoveAll@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStri.c)
 *     ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x180538DD8 (-ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z.c)
 */

void __fastcall AppResizeAcc::~AppResizeAcc(IRawElementProviderSimple *pProvider)
{
  struct IRawElementProviderSimpleVtbl *lpVtbl; // rcx

  pProvider->lpVtbl = (struct IRawElementProviderSimpleVtbl *)&AppResizeAcc::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IDragProvider,IAppResizeAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  pProvider[1].lpVtbl = (struct IRawElementProviderSimpleVtbl *)&AppResizeAcc::`vftable'{for `IDragProvider'};
  pProvider[2].lpVtbl = (struct IRawElementProviderSimpleVtbl *)&AppResizeAcc::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil>,1,0>'};
  pProvider[4].lpVtbl = (struct IRawElementProviderSimpleVtbl *)&AppResizeAcc::`vftable'{for `CWRLImpWndProc<AppResizeAcc>'};
  VariantClear((VARIANTARG *)&pProvider[6]);
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&pProvider[19]);
  AppResizeAcc::ProcessPendingNotifications(pProvider, 0);
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&pProvider[19]);
  lpVtbl = pProvider[15].lpVtbl;
  if ( lpVtbl )
  {
    CoTaskMemFree(lpVtbl);
    pProvider[15].lpVtbl = 0LL;
  }
  pProvider[16].lpVtbl = 0LL;
  pProvider[18].lpVtbl = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pProvider[12]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pProvider[9]);
  HIDWORD(pProvider[3].lpVtbl) = -1073741823;
}
