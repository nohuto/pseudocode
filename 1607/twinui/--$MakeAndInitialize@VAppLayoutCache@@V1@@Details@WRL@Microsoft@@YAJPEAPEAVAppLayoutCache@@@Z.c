/*
 * XREFs of ??$MakeAndInitialize@VAppLayoutCache@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppLayoutCache@@@Z @ 0x18018C924
 * Callers:
 *     ?AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18018C894 (-AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0AppLayoutCache@@QEAA@XZ @ 0x18006B904 (--0AppLayoutCache@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VAppLayoutCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18018C9A8 (-InternalRelease@-$ComPtr@VAppLayoutCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppLayoutCache,AppLayoutCache>(AppLayoutCache **a1)
{
  unsigned int v1; // ebx
  AppLayoutCache *v3; // rax
  AppLayoutCache *v4; // rax
  AppLayoutCache *v5; // rdi
  AppLayoutCache *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (AppLayoutCache *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = AppLayoutCache::AppLayoutCache(v3);
    v7 = v4;
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(AppLayoutCache *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<AppLayoutCache>::InternalRelease(&v7);
  return v1;
}
