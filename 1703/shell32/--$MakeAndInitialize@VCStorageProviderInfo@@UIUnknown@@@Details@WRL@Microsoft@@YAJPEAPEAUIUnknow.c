/*
 * XREFs of ??$MakeAndInitialize@VCStorageProviderInfo@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180387298
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180387490 (-CreateInstance@-$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180026A44 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180096620 (-Release@-$RuntimeClass@U-$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ??0CStorageProviderInfo@@QEAA@XZ @ 0x18009682C (--0CStorageProviderInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStorageProviderInfo,IUnknown>(_QWORD *a1)
{
  CStorageProviderInfo *v2; // rax
  CStorageProviderInfo *v3; // rax
  __int64 v4; // rbx
  volatile int *v5; // rdx
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(__int64, volatile int *); // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v2 = (CStorageProviderInfo *)operator new((DirectUI *)0xB8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CStorageProviderInfo::CStorageProviderInfo(v2);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)&v9, (__int64)v3);
    v4 = (__int64)v9;
    v6 = (**v9)(v9, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v7 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        v5);
    else
      ((void (__fastcall *)(__int64))v7)(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
