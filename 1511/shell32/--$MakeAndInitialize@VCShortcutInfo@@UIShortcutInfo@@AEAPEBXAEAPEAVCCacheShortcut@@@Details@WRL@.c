/*
 * XREFs of ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Z @ 0x18015919C
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x180010748 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6230 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ??0CShortcutInfo@@QEAA@XZ @ 0x1800A6408 (--0CShortcutInfo@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const * &,CCacheShortcut * &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  CShortcutInfo *v6; // rax
  CShortcutInfo *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  volatile signed __int32 *v10; // rbx
  unsigned int v11; // edi
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rsi
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = (CShortcutInfo *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CShortcutInfo::CShortcutInfo(v6);
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(&v14, (__int64)v7);
    v8 = *a3;
    v9 = *a2;
    v10 = (volatile signed __int32 *)v14;
    *(_QWORD *)(v14 + 16) = v8;
    *((_QWORD *)v10 + 3) = v9;
    v11 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, GUID *, _QWORD *))v10)(
            v10,
            &GUID_0f79adf5_9b4b_4afb_86d9_718e8e86991b,
            a1);
    v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
    else
      v12(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
