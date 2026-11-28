/*
 * XREFs of ??$MakeAndInitialize@VAppLayoutCache@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppLayoutCache@@@Z @ 0x18003595C
 * Callers:
 *     ?AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800358D4 (-AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppLayoutCache@@@WRL@Microsoft@@IEAAKXZ @ 0x1800359DC (-InternalRelease@-$ComPtr@VAppLayoutCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AppLayoutCache@@QEAA@XZ @ 0x180035B54 (--0AppLayoutCache@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppLayoutCache,AppLayoutCache>(
        AppLayoutCache **ppvObject)
{
  unsigned int v1; // ebx
  AppLayoutCache *v3; // rax
  AppLayoutCache *v4; // rax
  AppLayoutCache *v5; // rdi
  Microsoft::WRL::ComPtr<AppLayoutCache> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v3 = (AppLayoutCache *)operator new(0x90uLL, &std::nothrow);
  if ( v3 )
  {
    AppLayoutCache::AppLayoutCache(v3);
    object.ptr_ = v4;
    v5 = v4;
    if ( v4 )
      v4->AddRef(v4);
    *ppvObject = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<AppLayoutCache>::InternalRelease(&object);
  return v1;
}
