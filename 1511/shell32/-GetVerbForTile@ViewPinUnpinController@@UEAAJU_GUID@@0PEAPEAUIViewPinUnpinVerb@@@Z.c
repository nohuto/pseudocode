/*
 * XREFs of ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805B8E20
 * Callers:
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805B9A00 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x1800AB6AC (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1801229E4 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0$$$V@GetPinUnpinVerbForTile@SharedModelTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805B6010 (--$-0$$$V@GetPinUnpinVerbForTile@SharedModelTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$MakeAndInitialize@VViewPinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@56@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@012@AEAU_GUID@@1AEAV?$ComPtr@UIVisualElementEnumerator@@@12@AEAV?$ComPtr@UITileManager@@@12@@Z @ 0x1805B6A18 (--$MakeAndInitialize@VViewPinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV-$ComPt_ea_1805B6A18.c)
 *     ??$MakeAndInitialize@VViewUnpinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@56@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@012@AEAU_GUID@@1AEAV?$ComPtr@UIVisualElementEnumerator@@@12@AEAV?$ComPtr@UITileManager@@@12@@Z @ 0x1805B6B60 (--$MakeAndInitialize@VViewUnpinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV-$Com_ea_1805B6B60.c)
 *     ??1GetPinUnpinVerbForTile@SharedModelTelemetry@@QEAA@XZ @ 0x1805B7368 (--1GetPinUnpinVerbForTile@SharedModelTelemetry@@QEAA@XZ.c)
 *     ?FindTileParentInView@ViewPinUnpinController@@AEAAJAEAU_GUID@@0PEAU2@@Z @ 0x1805B8D48 (-FindTileParentInView@ViewPinUnpinController@@AEAAJAEAU_GUID@@0PEAU2@@Z.c)
 *     ?InitializeTileDataLayer@ViewPinUnpinController@@AEAAJXZ @ 0x1805B90C8 (-InitializeTileDataLayer@ViewPinUnpinController@@AEAAJXZ.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D2B68 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 *     ?IsLayoutOverrideGroupCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D2C44 (-IsLayoutOverrideGroupCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall ViewPinUnpinController::GetVerbForTile(
        ViewPinUnpinController *this,
        struct _GUID *a2,
        struct _GUID *a3,
        struct IViewPinUnpinVerb **a4)
{
  LauncherPolicy *v8; // rcx
  int TileParentInView; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // eax
  LauncherPolicy *v15; // rcx
  int v16; // eax
  struct IViewPinUnpinVerb *v17; // rax
  int v19; // eax
  _BYTE v20[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v21[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v24; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v25; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[176]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[320]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  SharedModelTelemetry::GetPinUnpinVerbForTile::GetPinUnpinVerbForTile(
    (SharedModelTelemetry::GetPinUnpinVerbForTile *)v27,
    (char)a2);
  *a4 = 0LL;
  if ( !LauncherPolicy::IsLauncherCustomizationDisabled(v8) || *((_BYTE *)this + 48) )
  {
    v23 = 0LL;
    TileParentInView = ViewPinUnpinController::InitializeTileDataLayer(this);
    v10 = TileParentInView;
    if ( TileParentInView < 0 )
    {
      v11 = 531LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)TileParentInView);
LABEL_26:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
      goto LABEL_22;
    }
    v25 = GUID_NULL;
    TileParentInView = ViewPinUnpinController::FindTileParentInView(this, a2, a3, &v25);
    v10 = TileParentInView;
    if ( TileParentInView < 0 )
    {
      v11 = 534LL;
      goto LABEL_7;
    }
    *(_QWORD *)v21 = 0LL;
    v12 = *(_QWORD *)&v25.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v25.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v12 = *(_QWORD *)v25.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v12 )
    {
      v22 = 0LL;
      v13 = *((_QWORD *)this + 3);
      v24 = v25;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
      v14 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, &v24, &v22);
      v10 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x21C,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)v14);
LABEL_18:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
LABEL_25:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v21);
        goto LABEL_26;
      }
      TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
        &v22);
      v20[0] = 0;
      TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v26, 4u, v20);
      if ( *((_BYTE *)this + 48) || !v20[0] || !LauncherPolicy::IsLayoutOverrideGroupCustomizationDisabled(v15) )
      {
        v16 = Microsoft::WRL::Details::MakeAndInitialize<ViewUnpinVerb,IViewPinUnpinVerb,_GUID &,_GUID &,Microsoft::WRL::ComPtr<IVisualElementEnumerator> &,Microsoft::WRL::ComPtr<ITileManager> &>(
                (__int64 *)v21,
                (__int128 *)a2,
                (__int128 *)&v25,
                (__int64)this + 24,
                (__int64)this + 32);
        v10 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x223,
            (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
            (const char *)(unsigned int)v16);
          TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
          goto LABEL_18;
        }
      }
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
    }
    else
    {
      v19 = Microsoft::WRL::Details::MakeAndInitialize<ViewPinVerb,IViewPinUnpinVerb,_GUID &,_GUID &,Microsoft::WRL::ComPtr<IVisualElementEnumerator> &,Microsoft::WRL::ComPtr<ITileManager> &>(
              (__int64 *)v21,
              (__int128 *)a2,
              (__int128 *)a3,
              (__int64)this + 24,
              (__int64)this + 32);
      v10 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x228,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_25;
      }
    }
    v17 = *(struct IViewPinUnpinVerb **)v21;
    *(_QWORD *)v21 = 0LL;
    *a4 = v17;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v21);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
  }
  wil::ActivityBase<1,0,5>::Stop((__int64)v27, 0);
  v10 = 0;
LABEL_22:
  SharedModelTelemetry::GetPinUnpinVerbForTile::~GetPinUnpinVerbForTile((SharedModelTelemetry::GetPinUnpinVerbForTile *)v27);
  return v10;
}
