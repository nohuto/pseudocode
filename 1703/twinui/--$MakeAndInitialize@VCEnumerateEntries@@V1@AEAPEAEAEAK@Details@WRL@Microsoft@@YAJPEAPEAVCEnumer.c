/*
 * XREFs of ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z @ 0x1801F4494
 * Callers:
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x1801F4600 (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CEnumerateEntries@@QEAA@XZ @ 0x180186220 (--0CEnumerateEntries@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
        CEnumerateEntries **ppvObject,
        unsigned __int8 **arg1,
        unsigned int *arg2)
{
  unsigned int v3; // edi
  CEnumerateEntries *v7; // rax
  CEnumerateEntries *v8; // rax
  CEnumerateEntries *v9; // rbx
  unsigned int v10; // edx

  v3 = 0;
  *ppvObject = 0LL;
  v7 = (CEnumerateEntries *)operator new(0x20uLL, &std::nothrow);
  if ( v7 )
  {
    CEnumerateEntries::CEnumerateEntries(v7);
    v9 = v8;
    v10 = *arg2;
    v8->_pCurEntryData = *arg1;
    v8->_remainingEntriesData = v10;
    v8->AddRef(v8);
    *ppvObject = v9;
    v9->Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
