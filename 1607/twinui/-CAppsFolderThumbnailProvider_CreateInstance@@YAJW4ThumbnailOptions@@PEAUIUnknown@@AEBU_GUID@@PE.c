/*
 * XREFs of ?CAppsFolderThumbnailProvider_CreateInstance@@YAJW4ThumbnailOptions@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006453C
 * Callers:
 *     ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180064A74 (-_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 * Callees:
 *     ??0CAppsFolderThumbnailProvider@@QEAA@W4ThumbnailOptions@@@Z @ 0x1800627BC (--0CAppsFolderThumbnailProvider@@QEAA@W4ThumbnailOptions@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064460 (-Release@-$RuntimeClass@U-$InterfaceList@UIThumbnailProvider@@U-$InterfaceList@UIInitializeWithI.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800644CC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIInitial.c)
 *     ?Attach@?$ComPtr@VCAppsFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCAppsFolderThumbnailProvider@@@Z @ 0x1800649C8 (-Attach@-$ComPtr@VCAppsFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCAppsFolderThumbnailPro.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider_CreateInstance(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rbx
  void *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // rax
  const GUID *v10; // rcx
  const GUID *v11; // r9
  int CanCastTo; // edi
  __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  v7 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v9 = CAppsFolderThumbnailProvider::CAppsFolderThumbnailProvider((__int64)v7, a1),
        Microsoft::WRL::ComPtr<CAppsFolderThumbnailProvider>::Attach(&v14, v9),
        (v4 = v14) != 0) )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(&GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a4 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v10, &GUID_e357fccd_a995_4576_b01f_234630154e96) )
      {
        *a4 = v4;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      v4 + 8,
                      v11);
        if ( CanCastTo < 0 )
          goto LABEL_7;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_7:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v8);
  return (unsigned int)CanCastTo;
}
