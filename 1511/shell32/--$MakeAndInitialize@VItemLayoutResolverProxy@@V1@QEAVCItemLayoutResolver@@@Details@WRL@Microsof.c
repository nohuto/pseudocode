/*
 * XREFs of ??$MakeAndInitialize@VItemLayoutResolverProxy@@V1@QEAVCItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAVItemLayoutResolverProxy@@$$QEBQEAVCItemLayoutResolver@@@Z @ 0x1805C0744
 * Callers:
 *     ?RuntimeClassInitialize@CItemLayoutResolver@@UEAAJXZ @ 0x1805C2BB0 (-RuntimeClassInitialize@CItemLayoutResolver@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ItemLayoutResolverProxy@@QEAA@XZ @ 0x1805C0B54 (--0ItemLayoutResolverProxy@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ItemLayoutResolverProxy,ItemLayoutResolverProxy,CItemLayoutResolver * const>(
        ItemLayoutResolverProxy **a1,
        __int64 *a2)
{
  unsigned int v2; // esi
  ItemLayoutResolverProxy *v5; // rax
  ItemLayoutResolverProxy *v6; // rax
  __int64 v7; // rcx
  ItemLayoutResolverProxy *v8; // rdi
  ItemLayoutResolverProxy *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (ItemLayoutResolverProxy *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = ItemLayoutResolverProxy::ItemLayoutResolverProxy(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *((_QWORD *)v6 + 3) = v7;
    (*(void (__fastcall **)(ItemLayoutResolverProxy *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  return v2;
}
