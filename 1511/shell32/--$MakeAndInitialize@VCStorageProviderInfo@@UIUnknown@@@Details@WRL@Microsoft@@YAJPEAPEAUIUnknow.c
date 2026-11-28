/*
 * XREFs of ??$MakeAndInitialize@VCStorageProviderInfo@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F4BBC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4F10 (-CreateInstance@-$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x180010748 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CE970 (-Release@-$RuntimeClass@U-$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ??0CStorageProviderInfo@@QEAA@XZ @ 0x1800CEB74 (--0CStorageProviderInfo@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStorageProviderInfo,IUnknown>(_QWORD *a1)
{
  CStorageProviderInfo *v2; // rax
  CStorageProviderInfo *v3; // rax
  volatile signed __int32 *v4; // rbx
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = (CStorageProviderInfo *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CStorageProviderInfo::CStorageProviderInfo(v2);
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(&v8, (__int64)v3);
    v4 = v8;
    v5 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, GUID *, _QWORD *))v8)(
           v8,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v6(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
