/*
 * XREFs of ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805B8210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x1800AB6AC (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1803D6FB8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?IsPhoneFolderTile@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA_NXZ @ 0x18058FE98 (-IsPhoneFolderTile@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA_NXZ.c)
 *     ??$?0$$$V@ExecuteUnpinVerb@SharedModelTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805B5F50 (--$-0$$$V@ExecuteUnpinVerb@SharedModelTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??1ExecuteUnpinVerb@SharedModelTelemetry@@QEAA@XZ @ 0x1805B733C (--1ExecuteUnpinVerb@SharedModelTelemetry@@QEAA@XZ.c)
 *     sub_1805B7394 @ 0x1805B7394 (sub_1805B7394.c)
 *     sub_1805B7BB4 @ 0x1805B7BB4 (sub_1805B7BB4.c)
 *     ?FindAndDeleteSecondaryTile@ViewUnpinVerb@@AEAAJAEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1805B85E4 (-FindAndDeleteSecondaryTile@ViewUnpinVerb@@AEAAJAEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z @ 0x1805BAC7C (-s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z.c)
 */

__int64 __fastcall ViewUnpinVerb::Execute(ViewUnpinVerb *this, char a2)
{
  struct IVisualElementEnumerator *v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  struct _GUID v6; // xmm0
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  char IsPhoneFolderTile; // r15
  bool v11; // r14
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  __int128 v15; // xmm0
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  BOOL SecuritySet; // [rsp+28h] [rbp-E0h] BYREF
  struct _GUID v22; // [rsp+38h] [rbp-D0h] BYREF
  struct ITileInfo *v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+54h] [rbp-B4h] BYREF
  struct _GUID v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27[2]; // [rsp+68h] [rbp-A0h] BYREF
  OneCoreDataHelpers *v28[10]; // [rsp+78h] [rbp-90h] BYREF
  struct _GUID v29; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v30[320]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  SharedModelTelemetry::ExecuteUnpinVerb::ExecuteUnpinVerb((SharedModelTelemetry::ExecuteUnpinVerb *)v30, a2);
  v3 = (struct IVisualElementEnumerator *)*((_QWORD *)this + 6);
  v26 = (struct _GUID)*((_OWORD *)this + 1);
  v4 = ViewUnpinVerb::s_CleanupUserPinnedTile(&v26, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (struct _GUID)*((_OWORD *)this + 1);
    v23 = 0LL;
    v7 = *((_QWORD *)this + 6);
    v26 = v6;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
    v8 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, struct ITileInfo **))(*(_QWORD *)v7 + 48LL))(
           v7,
           &v26,
           &v23);
    v5 = v8;
    if ( v8 >= 0 )
    {
      sub_1805B7BB4(v23, 0);
      v24 = 0;
      v8 = (*(__int64 (__fastcall **)(struct ITileInfo *, int *))(*(_QWORD *)v23 + 48LL))(v23, &v24);
      v5 = v8;
      if ( v8 >= 0 )
      {
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v28,
          &v23);
        LOBYTE(SecuritySet) = 0;
        TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v28, 1u, &SecuritySet);
        IsPhoneFolderTile = TileDataLayerItemWrappers::TDLTileInfoHelper::IsPhoneFolderTile(v28);
        v11 = v24 == 0;
        v29 = (struct _GUID)0LL;
        v27[0] = 0LL;
        if ( !v24 )
        {
          v12 = *((_QWORD *)this + 6);
          *(_QWORD *)&v22.Data1 = 0x4E53A17B3BC74EC7LL;
          *(_QWORD *)v22.Data4 = 0x81D39D07C0029AA6uLL;
          v26 = v22;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v27);
          v13 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v26, v27);
          if ( v13 < 0
            || (v13 = (*(__int64 (__fastcall **)(struct ITileInfo *, struct _GUID *))(*(_QWORD *)v23 + 32LL))(v23, &v29),
                v13 < 0) )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              396LL,
              (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
              (const char *)(unsigned int)v13);
          }
          else
          {
            v25 = 0;
            v26 = v29;
            v14 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, int *))(*(_QWORD *)v27[0] + 120LL))(
                    v27[0],
                    &v26,
                    &v25);
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                399LL,
                (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
                (const char *)(unsigned int)v14);
            v11 = v25 != 0;
          }
        }
        v15 = *((_OWORD *)this + 2);
        *(_QWORD *)v26.Data4 = this;
        *(_QWORD *)&v26.Data1 = v28;
        v22 = (struct _GUID)v15;
        v16 = sub_1805B7394((__int64)&v26, (__int128 *)&v22, 1);
        v5 = v16;
        if ( v16 >= 0 )
        {
          if ( !v24 && !SecuritySet && !IsPhoneFolderTile && v11 )
          {
            v18 = ViewUnpinVerb::FindAndDeleteSecondaryTile(v17, &v23);
            if ( v18 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                432LL,
                (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
                (const char *)(unsigned int)v18);
              *(_QWORD *)&v22.Data1 = 0x4E53A17B3BC74EC7LL;
              *(_QWORD *)v22.Data4 = 0x81D39D07C0029AA6uLL;
              v19 = sub_1805B7394((__int64)&v26, (__int128 *)&v22, 0);
              if ( v19 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  438LL,
                  (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
                  (const char *)(unsigned int)v19);
            }
          }
          wil::ActivityBase<1,0,5>::Stop((__int64)v30, 0);
          v5 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1A7,
            (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
            (const char *)(unsigned int)v16);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v27);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v28);
        goto LABEL_26;
      }
      v9 = 386LL;
    }
    else
    {
      v9 = 379LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v8);
LABEL_26:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x178,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_27:
  SharedModelTelemetry::ExecuteUnpinVerb::~ExecuteUnpinVerb((SharedModelTelemetry::ExecuteUnpinVerb *)v30);
  return v5;
}
