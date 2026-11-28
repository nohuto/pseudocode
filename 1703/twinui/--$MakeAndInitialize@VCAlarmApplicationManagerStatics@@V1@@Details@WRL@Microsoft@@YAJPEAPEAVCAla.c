/*
 * XREFs of ??$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAlarmApplicationManagerStatics@@@Z @ 0x1802F8624
 * Callers:
 *     ??$CreateActivationFactory@VCAlarmApplicationManagerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802F83A0 (--$CreateActivationFactory@VCAlarmApplicationManagerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CAlarmApplicationManagerStatics@@QEAA@XZ @ 0x1802F8B3C (--0CAlarmApplicationManagerStatics@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAlarmApplicationManagerStatics,CAlarmApplicationManagerStatics>(
        CAlarmApplicationManagerStatics **ppvObject)
{
  unsigned int v1; // ebx
  CAlarmApplicationManagerStatics *v3; // rax
  CAlarmApplicationManagerStatics *v4; // rax
  CAlarmApplicationManagerStatics *v5; // rdi

  v1 = 0;
  *ppvObject = 0LL;
  v3 = (CAlarmApplicationManagerStatics *)operator new(0x30uLL, &std::nothrow);
  if ( v3 )
  {
    CAlarmApplicationManagerStatics::CAlarmApplicationManagerStatics(v3);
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
