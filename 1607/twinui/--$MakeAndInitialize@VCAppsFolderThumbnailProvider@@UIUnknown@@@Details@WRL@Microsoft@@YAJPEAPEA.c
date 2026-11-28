/*
 * XREFs of ??$MakeAndInitialize@VCAppsFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803EAAF8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppsFolderThumbnailProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EAE20 (-CreateInstance@-$SimpleClassFactory@VCAppsFolderThumbnailProvider@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064460 (-Release@-$RuntimeClass@U-$InterfaceList@UIThumbnailProvider@@U-$InterfaceList@UIInitializeWithI.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800644CC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIInitial.c)
 *     ?Attach@?$ComPtr@VCAppsFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCAppsFolderThumbnailProvider@@@Z @ 0x1800649C8 (-Attach@-$ComPtr@VCAppsFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCAppsFolderThumbnailPro.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CAppsFolderThumbnailProvider@@QEAA@XZ @ 0x1803EABE8 (--0CAppsFolderThumbnailProvider@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppsFolderThumbnailProvider,IUnknown>(_QWORD *a1)
{
  CAppsFolderThumbnailProvider *v2; // rax
  volatile int *v3; // rax
  const GUID *v4; // rcx
  int IsEqualGUID; // eax
  const GUID *v6; // r9
  __int64 v7; // rbx
  int CanCastTo; // edi
  volatile int *v9; // rdx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v2 = (CAppsFolderThumbnailProvider *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = (volatile int *)CAppsFolderThumbnailProvider::CAppsFolderThumbnailProvider(v2);
  Microsoft::WRL::ComPtr<CAppsFolderThumbnailProvider>::Attach(&v11, v3);
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v7 = v11;
    *a1 = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    CanCastTo = 0;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(v4, &GUID_e357fccd_a995_4576_b01f_234630154e96);
    v7 = v11;
    if ( IsEqualGUID )
    {
      *a1 = v11;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                    v11 + 8,
                    v6);
      if ( CanCastTo < 0 )
        goto LABEL_8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_8:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v9);
  return (unsigned int)CanCastTo;
}
