/*
 * XREFs of ??$MakeAndInitialize@VComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UIComponentRelationshipStore@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@Z @ 0x1800D2738
 * Callers:
 *     ?RuntimeClassInitialize@ViewEventDispatcher@@QEAAJXZ @ 0x180122010 (-RuntimeClassInitialize@ViewEventDispatcher@@QEAAJXZ.c)
 * Callees:
 *     ??0ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@QEAA@XZ @ 0x1800D2BBC (--0ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@QEAA@XZ.c)
 *     ??$CopyTo@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@?$ComPtr@VComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@Z @ 0x1800D2CFC (--$CopyTo@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@-$ComPtr@VCo.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D2DA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComponentRelationshipStore@ViewEventHandlers@OneCore@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore,Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>(
        _QWORD *a1)
{
  __int64 v2; // rbx
  Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore *v3; // rax
  unsigned int v4; // edi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore *v7; // [rsp+58h] [rbp+10h]
  Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore *v8; // [rsp+60h] [rbp+18h]
  Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v6 = 0LL;
  v3 = (Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore *)operator new(
                                                                                      0xE0uLL,
                                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  v8 = v3;
  if ( v3 )
  {
    v9 = v3;
    v2 = Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore::ComponentRelationshipStore(v3);
    v6 = v2;
    v4 = Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore>::CopyTo<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>(
           &v6,
           a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v2);
  return v4;
}
