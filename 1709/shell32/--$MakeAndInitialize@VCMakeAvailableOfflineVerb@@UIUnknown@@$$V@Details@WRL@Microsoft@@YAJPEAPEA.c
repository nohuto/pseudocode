/*
 * XREFs of ??$MakeAndInitialize@VCMakeAvailableOfflineVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180375B34
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180376BB0 (-CreateInstance@-$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCSyncRootCommandStateBase@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803750D8 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCSyncRootC.c)
 *     ??0CMakeAvailableOfflineVerb@@QEAA@XZ @ 0x18037647C (--0CMakeAvailableOfflineVerb@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAvailabilityVerbBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180378080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCAv_ea_180378080.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMakeAvailableOfflineVerb,IUnknown,>(__int64 *a1)
{
  CMakeAvailableOfflineVerb *v2; // rax
  unsigned int v3; // ebx
  CMakeAvailableOfflineVerb *v4; // rax
  __int64 v5; // rdi
  const GUID *v6; // rdx

  *a1 = 0LL;
  v2 = (CMakeAvailableOfflineVerb *)operator new((DirectUI *)0x1E8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CMakeAvailableOfflineVerb::CMakeAvailableOfflineVerb(v2);
    *a1 = 0LL;
    v5 = (__int64)v4;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v3 = 0;
    }
    else if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CSyncRootCommandStateBase,CWRLExecuteCommandBase>::CanCastToHelper<1>(
                     v5,
                     v6) < 0 )
    {
      v3 = -2147467262;
    }
    else
    {
      v3 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CAvailabilityVerbBase>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
