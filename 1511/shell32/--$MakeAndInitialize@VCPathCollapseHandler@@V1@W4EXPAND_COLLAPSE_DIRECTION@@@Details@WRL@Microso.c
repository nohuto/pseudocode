/*
 * XREFs of ??$MakeAndInitialize@VCPathCollapseHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJPEAPEAVCPathCollapseHandler@@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805BCC88
 * Callers:
 *     ?RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805BD138 (-RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemLayoutCollapseHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1805C4C60 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemLayoutCollapseHandler@@VNil@Deta.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPathCollapseHandler,CPathCollapseHandler,enum EXPAND_COLLAPSE_DIRECTION>(
        __int64 *a1,
        _DWORD *a2)
{
  unsigned int v2; // esi
  LPVOID v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v9 = 0LL;
  v5 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutCollapseHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutCollapseHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)v6 = &CPathCollapseHandler::`vftable';
    *(_DWORD *)(v6 + 24) = 0;
    *(_BYTE *)(v6 + 28) = 1;
    *(_DWORD *)(v6 + 24) = *a2;
    v7 = *(_QWORD *)v6;
    v9 = v6;
    (*(void (__fastcall **)(__int64))(v7 + 8))(v6);
    *a1 = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v2;
}
