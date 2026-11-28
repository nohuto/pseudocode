/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18019B40C
 * Callers:
 *     ?QueryInterface@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A9AB0 (-QueryInterface@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredic_ea_1801A9AB0.c)
 *     ?get_ItemsToSelect@CFolderLauncherOptions@@UEAAJPEAPEAU?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1801B27B0 (-get_ItemsToSelect@CFolderLauncherOptions@@UEAAJPEAPEAU-$IVector@PEAUIStorageItem@Storage@Window.c)
 *     ?CreateStorageItemVectorFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGKPEAPEAU?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180482488 (-CreateStorageItemVectorFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGKPEAPEAU-$IVector@PEAUIS.c)
 *     _lambda_dea6ba2389cd41274e2d17195508953e_::operator() @ 0x1804A27B8 (_lambda_dea6ba2389cd41274e2d17195508953e_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  Microsoft::WRL::FtmBase **v8; // r8
  Microsoft::WRL::FtmBase *v9; // r9
  int v10; // r11d
  int v11; // ebx
  const _GUID *v12; // rcx
  __int64 v13; // r9
  int v14; // r11d
  const _GUID *v15; // r10
  int v16; // r11d

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_802508e2_9c2c_5b91_89a8_39bcf7223344) )
    {
      *v8 = v9;
      v11 = v10;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v12, &GUID_bb8b8418_65d1_544b_b083_6d172f568c73) )
      {
        *v8 = (Microsoft::WRL::FtmBase *)v13;
        v11 = v14;
      }
      else
      {
        v11 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v13 + 8), v15, v8) >= 0 )
          v11 = v16;
      }
      if ( v11 < 0 )
        return (unsigned int)v11;
    }
    (*v8)->AddRef(*v8);
    return (unsigned int)v11;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
