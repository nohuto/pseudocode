/*
 * XREFs of ?OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z @ 0x180011570
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x180089180 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800116E0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMemoryByteStream::OpenForReadOnly(CMemoryByteStream *this, const void *a2, int a3)
{
  void (*v6)(void); // rax

  v6 = *(void (**)(void))(*(_QWORD *)this + 48LL);
  if ( (char *)v6 == (char *)CMemoryByteStream::Close )
    CMemoryByteStream::Close(this);
  else
    v6();
  *((_QWORD *)this + 1) = a2;
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 7) = 1;
}
