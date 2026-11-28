/*
 * XREFs of ??$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAUIMediaPlaybackDataSource@@AEAPEBG$$QEAPEBG$$QEAPEAUIStream@@@Z @ 0x1801E72A8
 * Callers:
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801EA4EC (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CBackStackMediaPlayDataSource@@QEAA@XZ @ 0x1801E7A54 (--0CBackStackMediaPlayDataSource@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBackStackMediaPlayDataSource@@QEAAJPEBG0PEAUIStream@@@Z @ 0x1801E9A6C (-RuntimeClassInitialize@CBackStackMediaPlayDataSource@@QEAAJPEBG0PEAUIStream@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBackStackMediaPlayDataSource,IMediaPlaybackDataSource,unsigned short const * &,unsigned short const *,IStream *>(
        IMediaPlaybackDataSource **ppvObject,
        const wchar_t **arg1,
        const wchar_t **arg2,
        IStream **arg3)
{
  CBackStackMediaPlayDataSource *v6; // rbx
  CBackStackMediaPlayDataSource *v9; // rax
  int v10; // edi
  CBackStackMediaPlayDataSource *v11; // rax

  *ppvObject = 0LL;
  v6 = 0LL;
  v9 = (CBackStackMediaPlayDataSource *)operator new(0x40uLL, &std::nothrow);
  if ( v9 )
  {
    CBackStackMediaPlayDataSource::CBackStackMediaPlayDataSource(v9);
    v6 = v11;
    v10 = CBackStackMediaPlayDataSource::RuntimeClassInitialize(v11, *arg1, *arg2, *arg3);
    if ( v10 >= 0 )
      v10 = v6->QueryInterface(v6, &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, (void **)ppvObject);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    v6->Release(v6);
  return (unsigned int)v10;
}
