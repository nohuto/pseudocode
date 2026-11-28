/*
 * XREFs of ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805B9A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180122940 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_GUID@@@Z @ 0x18058EC9C (--$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU.c)
 *     ?ClearPerViewTypedShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@@Z @ 0x18058FAB0 (-ClearPerViewTypedShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewT.c)
 *     ??$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUCPoint@Geometry@@@Z @ 0x1805B64BC (--$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@.c)
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805B8E20 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 *     ?IsValidViewWithParent@@YAJPEAUIVisualElementEnumerator@@AEAU_GUID@@@Z @ 0x1805B9210 (-IsValidViewWithParent@@YAJPEAUIVisualElementEnumerator@@AEAU_GUID@@@Z.c)
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805BB470 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 *     ??$GetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUtagSIZE@@@Z @ 0x1805BBA90 (--$GetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4T.c)
 */

__int64 __fastcall ViewPinUnpinController::ResurrectStartTile(ViewPinUnpinController *this, struct _GUID *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned int v6; // edi
  struct IVisualElementEnumerator *v7; // rdi
  int v8; // eax
  int Property; // eax
  struct _GUID v10; // xmm0
  struct IVisualElementEnumerator *v11; // rdi
  int SimpleDataMeta; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  struct _GUID v19; // xmm1
  int VerbForTile; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  struct IVisualElementEnumerator *v23; // rdi
  int v24; // eax
  int v25; // ebx
  int v26; // eax
  __int64 v27; // rdi
  int v28; // eax
  __int64 v29; // rdx
  struct IViewPinUnpinVerb *v30; // rbx
  int v31; // eax
  int v32; // eax
  struct IViewPinUnpinVerb *v34[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _GUID v35; // [rsp+30h] [rbp-D0h] BYREF
  struct IVisualElementEnumerator *v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  struct ITileInfo *v38; // [rsp+50h] [rbp-B0h] BYREF
  struct ITileViewInformation *v39; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v40; // [rsp+60h] [rbp-A0h] BYREF
  PPROG_INVOKE_SETTING pInvokeSetting; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v42[4]; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v43; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v44[80]; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID v45; // [rsp+E0h] [rbp-20h] BYREF
  struct _GUID v46; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID v47; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v48[176]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v2 = *((_QWORD *)this + 5);
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36);
  v5 = (*(__int64 (__fastcall **)(__int64, struct IVisualElementEnumerator **))(*(_QWORD *)v2 + 24LL))(v2, &v36);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v39 = 0LL;
    v7 = v36;
    *(_QWORD *)&v35.Data1 = 0x4DC24278C960BB62LL;
    *(_QWORD *)v35.Data4 = 0xD0C3C46FFF24828FuLL;
    v46 = v35;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v39);
    v8 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, struct _GUID *, struct ITileViewInformation **))(*(_QWORD *)v7 + 64LL))(
           v7,
           &v46,
           &v39);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x23F,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v8);
LABEL_49:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v39);
      goto LABEL_50;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v48,
      v39);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v48, 4u, &v40);
    v6 = Property;
    if ( Property < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x242,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)Property);
LABEL_48:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v48);
      goto LABEL_49;
    }
    v10 = *a2;
    v38 = 0LL;
    v11 = v36;
    v46 = v10;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v38);
    (*(void (__fastcall **)(struct IVisualElementEnumerator *, struct _GUID *, struct ITileInfo **))(*(_QWORD *)v11 + 48LL))(
      v11,
      &v46,
      &v38);
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v44,
      v38);
    SimpleDataMeta = TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<_GUID>(
                       (__int64)v44,
                       (__int64)L"AppResolver_ParentViewForResurrection",
                       &v47);
    v6 = SimpleDataMeta;
    if ( SimpleDataMeta < 0 )
    {
      v14 = 585LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)SimpleDataMeta);
LABEL_47:
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v44);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v38);
      goto LABEL_48;
    }
    SimpleDataMeta = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<Geometry::CPoint>(
                       (__int64)v44,
                       v13,
                       &v47,
                       &pInvokeSetting);
    v6 = SimpleDataMeta;
    if ( SimpleDataMeta < 0 )
    {
      v14 = 589LL;
      goto LABEL_13;
    }
    SimpleDataMeta = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<tagSIZE>(
                       v44,
                       v15,
                       &v47,
                       v42);
    v6 = SimpleDataMeta;
    if ( SimpleDataMeta < 0 )
    {
      v14 = 591LL;
      goto LABEL_13;
    }
    v37 = 0LL;
    if ( IsValidViewWithParent(v36, &v47) )
    {
      v23 = v36;
      v46 = v47;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v37);
      v24 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, struct _GUID *, __int64 *))(*(_QWORD *)v23 + 64LL))(
              v23,
              &v46,
              &v37);
      v25 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          598LL,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)v24);
      *(_QWORD *)&v35.Data1 = 0LL;
      if ( v25 >= 0 && (int)SharedStartModel::CreateLayoutResolverForGroup(v37, v40, &v35) >= 0 )
      {
        *(_DWORD *)&v45.Data4[4] = HIDWORD(pInvokeSetting) + v42[1];
        *(_DWORD *)v45.Data4 = (_DWORD)pInvokeSetting + v42[0];
        *(_QWORD *)&v45.Data1 = pInvokeSetting;
        if ( (*(int (__fastcall **)(_QWORD, struct _GUID *, struct _GUID *))(**(_QWORD **)&v35.Data1 + 64LL))(
               *(_QWORD *)&v35.Data1,
               a2,
               &v45) >= 0 )
        {
          v26 = (*(__int64 (__fastcall **)(__int64, struct ITileInfo *))(*(_QWORD *)v37 + 24LL))(v37, v38);
          v6 = v26;
          if ( v26 >= 0 )
          {
            v34[0] = 0LL;
            v27 = *((_QWORD *)this + 5);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34);
            v28 = (*(__int64 (__fastcall **)(__int64, struct IViewPinUnpinVerb **))(*(_QWORD *)v27 + 32LL))(v27, v34);
            v6 = v28;
            if ( v28 >= 0 )
            {
              v28 = (*(__int64 (__fastcall **)(struct IViewPinUnpinVerb *, __int64))(*(_QWORD *)v34[0] + 80LL))(
                      v34[0],
                      v37);
              v6 = v28;
              if ( v28 >= 0 )
              {
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34);
LABEL_43:
                v6 = 0;
                goto LABEL_46;
              }
              v29 = 621LL;
            }
            else
            {
              v29 = 620LL;
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v29,
              (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
              (const char *)(unsigned int)v28);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34);
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x269,
              (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
              (const char *)(unsigned int)v26);
          }
LABEL_46:
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v35);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v37);
          goto LABEL_47;
        }
      }
    }
    else
    {
      *(_QWORD *)&v35.Data1 = 0LL;
    }
    v16 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearPerViewTypedShellProperty(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v44,
            1u,
            (__int64)&v47);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        626LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v16);
    v17 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearPerViewTypedShellProperty(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v44,
            2u,
            (__int64)&v47);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        627LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v17);
    v18 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v44,
            *((struct ITileManager **)this + 4),
            *((struct IVisualElementEnumerator **)this + 3));
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        628LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v18);
    v19 = *a2;
    v34[0] = 0LL;
    v45.Data1 = -916407454;
    *(_DWORD *)&v45.Data2 = 1304576632;
    *(_DWORD *)v45.Data4 = -14384497;
    *(_DWORD *)&v45.Data4[4] = -792476561;
    v43 = v19;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v34);
    VerbForTile = ViewPinUnpinController::GetVerbForTile(this, &v43, &v45, v34);
    v6 = VerbForTile;
    if ( VerbForTile < 0 )
    {
      v21 = (unsigned int)VerbForTile;
      v22 = 633LL;
LABEL_45:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v22,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)v21);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v34);
      goto LABEL_46;
    }
    v30 = v34[0];
    v31 = (*(__int64 (__fastcall **)(struct IViewPinUnpinVerb *, struct _GUID *))(*(_QWORD *)v34[0] + 24LL))(
            v34[0],
            &v46);
    v6 = v31;
    if ( v31 < 0 )
    {
      v21 = (unsigned int)v31;
      v22 = 635LL;
      goto LABEL_45;
    }
    if ( *(_OWORD *)&v46 != __PAIR128__(0x60B7883C005201BBLL, 0x4D42BA6762899376LL) )
    {
      v6 = -2147024809;
      v22 = 636LL;
      v21 = 2147942487LL;
      goto LABEL_45;
    }
    v32 = (*(__int64 (__fastcall **)(struct IViewPinUnpinVerb *))(*(_QWORD *)v30 + 32LL))(v30);
    v6 = v32;
    if ( v32 < 0 )
    {
      v21 = (unsigned int)v32;
      v22 = 637LL;
      goto LABEL_45;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v34);
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x23B,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_50:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v36);
  return v6;
}
