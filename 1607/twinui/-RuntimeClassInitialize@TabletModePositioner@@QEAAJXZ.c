/*
 * XREFs of ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ @ 0x18006C9BC
 * Callers:
 *     ??$MakeAndInitialize@VTabletModePositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019E4E4 (--$MakeAndInitialize@VTabletModePositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800681F0 (-ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18018C894 (-AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown *v1; // rbx
  IUnknown_vtbl *v3; // rcx
  HRESULT Instance; // eax
  unsigned __int32 v5; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  IUnknown_vtbl *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-88h]
  GUID v14; // [rsp+30h] [rbp-78h] BYREF
  __int64 v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+48h] [rbp-60h]
  GUID v17; // [rsp+50h] [rbp-58h]
  __int64 v18; // [rsp+60h] [rbp-48h]
  __int64 v19; // [rsp+68h] [rbp-40h]
  GUID v20; // [rsp+70h] [rbp-38h]
  IUnknown_vtbl *v21; // [rsp+80h] [rbp-28h]
  __int64 v22; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v1 = punkSite + 25;
  v3 = punkSite[25].__vftable;
  if ( v3 )
  {
    v1->__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v3->QueryInterface + 2))(v3);
  }
  Instance = AppLayoutCache_CreateInstance((const struct _GUID *)v3, (void **)&v1->__vftable);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v12 = 291LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)Instance,
      v13);
    return v5;
  }
  Instance = IUnknown_SetSite((IUnknown *)v1->__vftable, punkSite);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v12 = 292LL;
    goto LABEL_13;
  }
  LOBYTE(v7) = 3;
  LOBYTE(v6) = 1;
  wil::details::ReportUsageToService(
    5871990LL,
    &`wil::Feature<__WilFeatureTraits_Feature_TabletModeMultiWindowApp2AppEnhancements>::GetFeaturePropertyCache'::`2'::data,
    v6,
    v7);
  v8 = punkSite[31].__vftable;
  if ( v8 )
  {
    punkSite[31].__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v8->QueryInterface + 2))(v8);
  }
  Instance = ScreenManager_CreateInstance((const struct _GUID *)v8, (void **)&punkSite[31].__vftable);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v12 = 295LL;
    goto LABEL_13;
  }
  v15 = 0LL;
  v14 = GUID_975d55f5_ce62_42c0_868a_eda817f3871e;
  v16 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v21 = v1->__vftable;
  v17 = GUID_3f48d9d3_200d_4446_bb9d_dae2a43781a2;
  v22 = 0LL;
  v20 = GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0;
  v9 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)&punkSite[2],
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v14,
         3u);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x130,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v9,
      v13);
  return v10;
}
