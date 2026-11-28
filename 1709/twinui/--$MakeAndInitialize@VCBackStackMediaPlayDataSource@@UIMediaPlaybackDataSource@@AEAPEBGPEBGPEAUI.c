/*
 * XREFs of ??$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAUIMediaPlaybackDataSource@@AEAPEBG$$QEAPEBG$$QEAPEAUIStream@@@Z @ 0x1801C7344
 * Callers:
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C9FE0 (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CBackStackMediaPlayDataSource@@QEAA@XZ @ 0x1801C7AE4 (--0CBackStackMediaPlayDataSource@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBackStackMediaPlayDataSource@@QEAAJPEBG0PEAUIStream@@@Z @ 0x1801C954C (-RuntimeClassInitialize@CBackStackMediaPlayDataSource@@QEAAJPEBG0PEAUIStream@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBackStackMediaPlayDataSource,IMediaPlaybackDataSource,unsigned short const * &,unsigned short const *,IStream *>(
        IMediaPlaybackDataSource **result,
        const wchar_t **<args_0>,
        const wchar_t **<args_1>,
        IStream **<args_2>)
{
  CBackStackMediaPlayDataSource *v8; // rax
  int v9; // edi
  CBackStackMediaPlayDataSource *v10; // rax
  CBackStackMediaPlayDataSource *v11; // rbx

  *result = 0LL;
  v8 = (CBackStackMediaPlayDataSource *)operator new(0x50uLL, &std::nothrow);
  if ( v8 )
  {
    CBackStackMediaPlayDataSource::CBackStackMediaPlayDataSource(v8);
    v11 = v10;
    v9 = CBackStackMediaPlayDataSource::RuntimeClassInitialize(v10, *<args_0>, *<args_1>, *<args_2>);
    if ( v9 >= 0 )
      v9 = v11->QueryInterface(v11, &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, (void **)result);
    if ( v11 )
      v11->Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
