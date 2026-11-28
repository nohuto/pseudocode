/*
 * XREFs of ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAK@Z @ 0x18014FE9C
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x18014FDFC (-CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18006B674 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x180150048 (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CDelayedTileActivation@@QEAA@XZ @ 0x18015027C (--0CDelayedTileActivation@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z @ 0x18015037C (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned long &>(
        CDelayedTileActivation **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  CDelayedTileActivation *v9; // rax
  CDelayedTileActivation *v10; // rax
  const unsigned __int16 *v11; // r9
  CDelayedTileActivation *v12; // rbx
  int v13; // edi
  CDelayedTileActivation *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v9 = (CDelayedTileActivation *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDelayedTileActivation::CDelayedTileActivation(v9);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((__int64 *)&v15, (__int64)v10);
    v11 = *a4;
    v12 = v15;
    v13 = CDelayedTileActivation::RuntimeClassInitialize(v15, *a2, *a3, v11, *a5);
    if ( v13 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(CDelayedTileActivation *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&v15);
  return (unsigned int)v13;
}
