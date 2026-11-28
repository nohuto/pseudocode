/*
 * XREFs of ??$MakeAndInitialize@VCLockScreenStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatics@@@Z @ 0x1802F86A0
 * Callers:
 *     ??$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802F8440 (--$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@01.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CLockScreenStatics@@QEAA@XZ @ 0x1802F8BA4 (--0CLockScreenStatics@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLockScreenStatics,CLockScreenStatics>(
        CLockScreenStatics **ppvObject)
{
  unsigned int v1; // ebx
  CLockScreenStatics *v3; // rax
  CLockScreenStatics *v4; // rax
  CLockScreenStatics *v5; // rdi

  v1 = 0;
  *ppvObject = 0LL;
  v3 = (CLockScreenStatics *)operator new(0x30uLL, &std::nothrow);
  if ( v3 )
  {
    CLockScreenStatics::CLockScreenStatics(v3);
    v5 = v4;
    if ( v4 )
      v4->AddRef(v4);
    *ppvObject = v5;
    if ( v5 )
      v5->Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
