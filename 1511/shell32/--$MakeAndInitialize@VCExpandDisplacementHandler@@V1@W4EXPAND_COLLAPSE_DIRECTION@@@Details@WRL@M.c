/*
 * XREFs of ??$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJPEAPEAVCExpandDisplacementHandler@@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805BCBAC
 * Callers:
 *     ??$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCExpandDisplacementHandler@@@WRL@Microsoft@@@012@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805BCC54 (--$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@_ea_1805BCC54.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemLayoutDisplacementHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1805BE234 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemLayoutDisplacementHandler@@VNil@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExpandDisplacementHandler,CExpandDisplacementHandler,enum EXPAND_COLLAPSE_DIRECTION>(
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
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutDisplacementHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutDisplacementHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)v6 = &CExpandDisplacementHandler::`vftable';
    *(_DWORD *)(v6 + 24) = 0;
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
