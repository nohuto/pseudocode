/*
 * XREFs of ??$MakeAndInitialize@VCStorageProviderInfo@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180387FE0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180388350 (-CreateInstance@-$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180011D90 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStorageProviderInfo@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BE490 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStorageProvider.c)
 *     ??0CStorageProviderInfo@@QEAA@XZ @ 0x1800BE76C (--0CStorageProviderInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStorageProviderInfo,IUnknown,>(_QWORD *a1)
{
  CStorageProviderInfo *v2; // rax
  unsigned int v3; // edi
  CStorageProviderInfo *v4; // rax
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rax
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CStorageProviderInfo *)operator new((DirectUI *)0xE8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CStorageProviderInfo::CStorageProviderInfo(v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)&v8, (__int64)v4);
    v5 = v8;
    v3 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, GUID *, _QWORD *))v8)(
           v8,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStorageProviderInfo>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStorageProviderInfo>::Release(v5);
    else
      v6(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
