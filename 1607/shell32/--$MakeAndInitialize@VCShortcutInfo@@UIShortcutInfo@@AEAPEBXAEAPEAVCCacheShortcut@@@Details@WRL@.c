/*
 * XREFs of ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Z @ 0x1801845C4
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?Attach@?$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@Z @ 0x18007C000 (-Attach@-$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800FB210 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ??0CShortcutInfo@@QEAA@XZ @ 0x1800FB290 (--0CShortcutInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const * &,CCacheShortcut * &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  CShortcutInfo *v6; // rax
  CShortcutInfo *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  volatile int *v10; // rdx
  unsigned int v11; // edi
  __int64 (__fastcall *v12)(__int64, volatile int *); // rax
  _QWORD *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = (CShortcutInfo *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v7 = CShortcutInfo::CShortcutInfo(v6);
    Microsoft::WRL::ComPtr<StartPinUnpinContextMenu>::Attach((__int64 *)&v14, (__int64)v7);
    v8 = *a3;
    v9 = v14;
    v14[3] = *a2;
    v9[2] = v8;
    v11 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v9)(
            v9,
            &GUID_bc53bd3f_6d65_4fe4_a768_68dcba0b89e5,
            a1);
    v12 = *(__int64 (__fastcall **)(__int64, volatile int *))(*v9 + 16LL);
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v9,
        v10);
    else
      ((void (__fastcall *)(_QWORD *))v12)(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
