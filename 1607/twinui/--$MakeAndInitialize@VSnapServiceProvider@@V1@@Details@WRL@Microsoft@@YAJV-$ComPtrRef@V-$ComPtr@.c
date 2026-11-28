/*
 * XREFs of ??$MakeAndInitialize@VSnapServiceProvider@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@@012@@Z @ 0x18006A8EC
 * Callers:
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006A868 (-SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A970 (-InternalRelease@-$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0SnapServiceProvider@@QEAA@XZ @ 0x18006AAA4 (--0SnapServiceProvider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SnapServiceProvider,SnapServiceProvider>(
        SnapServiceProvider **a1)
{
  unsigned int v2; // ebx
  SnapServiceProvider *v3; // rax
  SnapServiceProvider *v4; // rax
  SnapServiceProvider *v5; // rdi
  SnapServiceProvider *v7; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(a1);
  v2 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (SnapServiceProvider *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = SnapServiceProvider::SnapServiceProvider(v3);
    v7 = v4;
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(SnapServiceProvider *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(&v7);
  }
  else
  {
    Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(&v7);
    return (unsigned int)-2147024882;
  }
  return v2;
}
