/*
 * XREFs of ??$MakeAndInitialize@VCJumpViewExperienceEventArgs@@UIJumpViewExperienceEventArgs@Experience@Shell@Internal@Windows@@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewExperienceEventArgs@Experience@Shell@Internal@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x180265844
 * Callers:
 *     ?OnViewHidden@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802677C0 (-OnViewHidden@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180267AF0 (-OnViewShown@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800185E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CJumpViewExperienceEventArgs@@QEAA@XZ @ 0x180265B8C (--0CJumpViewExperienceEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CJumpViewExperienceEventArgs,Windows::Internal::Shell::Experience::IJumpViewExperienceEventArgs,HSTRING__ *>(
        Windows::Internal::Shell::Experience::IJumpViewExperienceEventArgs **ppvObject,
        HSTRING__ **arg1)
{
  Microsoft::WRL::Wrappers::HString *v4; // rbx
  CJumpViewExperienceEventArgs *v5; // rax
  int CanCastTo; // edi
  Microsoft::WRL::Wrappers::HString *v7; // rax
  HRESULT v8; // eax
  const _GUID *v9; // rcx
  const _GUID *v10; // rcx
  const _GUID *v11; // r9
  const _GUID *v12; // rdx
  bool *v13; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING__ *str; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (CJumpViewExperienceEventArgs *)operator new(0x40uLL, &std::nothrow);
  if ( !v5 )
  {
    CanCastTo = -2147024882;
    goto LABEL_12;
  }
  CJumpViewExperienceEventArgs::CJumpViewExperienceEventArgs(v5);
  v4 = v7;
  str = *arg1;
  v8 = Microsoft::WRL::Wrappers::HString::Set(v7 + 7, &str);
  CanCastTo = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xEu,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperienceeventargs.h",
      v8);
    goto LABEL_12;
  }
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(&GUID_afe9aba4_877b_44b7_b9cb_1d0c97c6b204, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *ppvObject = (Windows::Internal::Shell::Experience::IJumpViewExperienceEventArgs *)v4;
    (*((void (__fastcall **)(Microsoft::WRL::Wrappers::HString *))v4->hstr_ + 1))(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v10, v11) )
    {
      *ppvObject = (Windows::Internal::Shell::Experience::IJumpViewExperienceEventArgs *)v4;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *)&v4[1],
                    v12,
                    (void **)ppvObject,
                    v13);
      if ( CanCastTo < 0 )
        goto LABEL_12;
    }
    (*ppvObject)->AddRef(*ppvObject);
  }
LABEL_12:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v4);
  return (unsigned int)CanCastTo;
}
