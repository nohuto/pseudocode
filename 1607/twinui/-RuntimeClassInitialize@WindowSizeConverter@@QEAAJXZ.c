/*
 * XREFs of ?RuntimeClassInitialize@WindowSizeConverter@@QEAAJXZ @ 0x18012EC6C
 * Callers:
 *     ??$MakeAndInitialize@VWindowSizeConverter@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18017AD98 (--$MakeAndInitialize@VWindowSizeConverter@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowSizeConverter::RuntimeClassInitialize(WindowSizeConverter *this)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v6; // rdx
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 96);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
  Instance = CoCreateInstance(
               &GUID_ddc05a5a_351a_4e06_8eaf_54ec1bc2dcea,
               0LL,
               1u,
               &GUID_d6defab3_dbb9_4413_8af9_554586fdff94,
               ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v6 = 210LL;
  }
  else
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 64LL))(*ppv);
    v4 = Instance;
    if ( Instance < 0 )
    {
      v6 = 211LL;
    }
    else
    {
      v7[0] = GUID_cb827573_051e_4bcd_b249_1ffea1ee13df;
      v7[1] = 0LL;
      Instance = CImmersiveShellComponent::RegisterServiceInformation(
                   (WindowSizeConverter *)((char *)this + 16),
                   (const struct CImmersiveShellComponent::ISC_SERVICE *)v7,
                   1u);
      v4 = Instance;
      if ( Instance >= 0 )
        return 0LL;
      v6 = 212LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    (const char *)(unsigned int)Instance);
  return v4;
}
