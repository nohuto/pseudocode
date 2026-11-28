/*
 * XREFs of ??$MakeAndInitialize@VCLockScreenStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatics@@@Z @ 0x1802CCA60
 * Callers:
 *     ??$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802CC7D0 (--$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@01.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CLockScreenStatics@@QEAA@XZ @ 0x1802CCF70 (--0CLockScreenStatics@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLockScreenStatics,CLockScreenStatics,>(
        CLockScreenStatics **result)
{
  unsigned int v1; // ebx
  CLockScreenStatics *v3; // rax
  CLockScreenStatics *v4; // rax
  CLockScreenStatics *v5; // rdi

  v1 = 0;
  *result = 0LL;
  v3 = (CLockScreenStatics *)operator new(0x30uLL, &std::nothrow);
  if ( v3 )
  {
    CLockScreenStatics::CLockScreenStatics(v3);
    v5 = v4;
    if ( v4 )
      v4->AddRef(v4);
    *result = v5;
    if ( v5 )
      v5->Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
