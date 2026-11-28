/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180067D68
 * Callers:
 *     ?QueryInterface@CStorageLibraryUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180067E40 (-QueryInterface@CStorageLibraryUI@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180068348 (--$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180067EB0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$Ru.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  CStorageLibraryUI **v4; // r8
  CStorageLibraryUI *v5; // r9
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  CStorageLibraryUI **v8; // r8
  CStorageLibraryUI *v9; // r9
  const _GUID *v10; // rcx
  CStorageLibraryUI *v11; // r9
  const _GUID *v12; // rcx
  int v13; // ebx
  CStorageLibraryUI *v14; // rcx
  __int64 v16; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03) )
    {
      *v8 = v9;
      v13 = 0;
      goto LABEL_9;
    }
    if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v10, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841) )
    {
      *v8 = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_6362d2dc_cb7e_4c61_a17f_c962790c307e) )
      {
        v13 = -2147467262;
LABEL_8:
        if ( v13 < 0 )
          return (unsigned int)v13;
LABEL_9:
        v14 = *v8;
        if ( (unsigned int (__fastcall *)(CStorageLibraryUI *))(*v8)->CSTARequiringThreadRefTaker::__vftable[1].~CStorageLibraryUI == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>>::AddRef )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>>::AddRef(v14);
        else
          (*v8)->CSTARequiringThreadRefTaker::__vftable[1].~CStorageLibraryUI(v14);
        return (unsigned int)v13;
      }
      *v8 = (CStorageLibraryUI *)(v16 + 8);
    }
    v13 = 0;
    goto LABEL_8;
  }
  *v4 = v5;
  if ( (unsigned int (__fastcall *)(CStorageLibraryUI *))v5->CSTARequiringThreadRefTaker::__vftable[1].~CStorageLibraryUI == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>>::AddRef )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>>::AddRef(v5);
  else
    v5->CSTARequiringThreadRefTaker::__vftable[1].~CStorageLibraryUI(v5);
  return 0LL;
}
