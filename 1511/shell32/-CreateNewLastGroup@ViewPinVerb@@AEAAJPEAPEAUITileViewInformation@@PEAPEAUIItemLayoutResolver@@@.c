/*
 * XREFs of ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805B77DC
 * Callers:
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805B7E40 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180122940 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AddChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18058F8E0 (-AddChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 *     ??$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@W4_ItemType@@@Z @ 0x1805A98B0 (--$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProper.c)
 *     ??$SetProperty@UCPoint@Geometry@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@UCPoint@Geometry@@@Z @ 0x1805B6BBC (--$SetProperty@UCPoint@Geometry@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedP.c)
 *     ?CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BB664 (-CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV-$ComPtr@UITileViewInformation@@@WRL@M.c)
 *     SharedStartLayout_CreatePortraitLayoutResolver @ 0x1805BC7BC (SharedStartLayout_CreatePortraitLayoutResolver.c)
 */

__int64 __fastcall ViewPinVerb::CreateNewLastGroup(
        ViewPinVerb *this,
        struct ITileViewInformation **a2,
        struct IItemLayoutResolver **a3)
{
  GUID v6; // xmm0
  __int64 v7; // rdi
  HRESULT v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  int Property; // eax
  __int64 v12; // rdx
  void *v13; // r14
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 *v18; // rsi
  __int64 v19; // rax
  struct ITileViewInformation *v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  struct ITileViewInformation *v28; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v30; // [rsp+38h] [rbp-C8h] BYREF
  GUID v31; // [rsp+40h] [rbp-C0h] BYREF
  GUID pguid; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v33[176]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v34[176]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  *a3 = 0LL;
  *a2 = 0LL;
  v6 = *(GUID *)((char *)this + 40);
  v7 = *((_QWORD *)this + 7);
  v28 = 0LL;
  v31 = v6;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, struct ITileViewInformation **))(*(_QWORD *)v7 + 64LL))(
         v7,
         &v31,
         &v28);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = CoCreateGuid(&pguid);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 243LL;
      goto LABEL_5;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v33,
      v28);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v33, 4u, &v30);
    v9 = Property;
    if ( Property < 0 )
    {
      v12 = 247LL;
LABEL_16:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)Property);
LABEL_43:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v33);
      goto LABEL_44;
    }
    Property = SharedStartLayout_CreatePortraitLayoutResolver(a3);
    v9 = Property;
    if ( Property < 0 )
    {
      v12 = 248LL;
      goto LABEL_16;
    }
    Property = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*a3 + 240LL))(*a3, v30, 0xFFFFFFFFLL);
    v9 = Property;
    if ( Property < 0 )
    {
      v12 = 249LL;
      goto LABEL_16;
    }
    v13 = &unk_180709778;
    if ( *((_DWORD *)this + 18) != 1 )
      v13 = &unk_180709770;
    Property = (*(__int64 (__fastcall **)(_QWORD, char *, void *))(*(_QWORD *)*a3 + 56LL))(*a3, (char *)this + 24, v13);
    v9 = Property;
    if ( Property < 0 )
    {
      v12 = 250LL;
      goto LABEL_16;
    }
    v29 = 0LL;
    if ( (int)SharedStartModel::CreateLayoutResolverForRootView(&v28, &v29) < 0 )
    {
      v17 = -1;
      LODWORD(SecuritySet) = -1;
    }
    else
    {
      v14 = v29;
      v15 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v29 + 88LL))(v29, &pguid, *a3);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = 257LL;
LABEL_28:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v16,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)v15);
LABEL_42:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v29);
        goto LABEL_43;
      }
      v31 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *))(*(_QWORD *)v14 + 200LL))(v14, &pguid, &v31);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = 261LL;
        goto LABEL_28;
      }
      LODWORD(SecuritySet) = v31.Data1;
      v17 = *(_DWORD *)&v31.Data2;
    }
    v18 = (__int64 *)*((_QWORD *)this + 8);
    HIDWORD(SecuritySet) = v17;
    v19 = *v18;
    v31 = pguid;
    v15 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct ITileViewInformation **))(v19 + 40))(v18, &v31, a2);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 278LL;
      goto LABEL_28;
    }
    v20 = *a2;
    v21 = *(_QWORD *)*a2;
    v31 = *(GUID *)((char *)this + 40);
    v15 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, GUID *))(v21 + 72))(v20, &v31);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 279LL;
      goto LABEL_28;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v34,
      *a2);
    v23 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty<enum _ItemType>((__int64)v34, v22, 3);
    v9 = v23;
    if ( v23 >= 0 )
    {
      v23 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty<Geometry::CPoint>((__int64)v34, v24, SecuritySet);
      v9 = v23;
      if ( v23 >= 0 )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 80LL))(*((_QWORD *)this + 8), *a2);
        v9 = v23;
        if ( v23 >= 0 )
        {
          v23 = TileDataLayerItemWrappers::TDLViewInfoHelper::AddChildView(
                  (TileDataLayerItemWrappers::TDLViewInfoHelper *)v33,
                  &pguid);
          v9 = v23;
          if ( v23 >= 0 )
          {
            v23 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v33,
                    *((struct ITileManager **)this + 8),
                    *((struct IVisualElementEnumerator **)this + 7));
            v9 = v23;
            if ( v23 >= 0 )
            {
              v9 = 0;
              goto LABEL_41;
            }
            v25 = 287LL;
          }
          else
          {
            v25 = 286LL;
          }
        }
        else
        {
          v25 = 283LL;
        }
      }
      else
      {
        v25 = 282LL;
      }
    }
    else
    {
      v25 = 281LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v23);
LABEL_41:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v34);
    goto LABEL_42;
  }
  v10 = 240LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v8);
LABEL_44:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  return v9;
}
