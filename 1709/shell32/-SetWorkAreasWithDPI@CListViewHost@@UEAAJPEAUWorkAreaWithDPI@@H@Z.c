/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18005E660
 * Callers:
 *     _lambda_e35d6cee04a17b017af49c8ceabb3652_::operator() @ 0x1800605B0 (_lambda_e35d6cee04a17b017af49c8ceabb3652_--operator().c)
 * Callees:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18005BD08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18005BFE8 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18005E4F8 (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18005EF5C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18005EFA0 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18005F430 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x180060510 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4Reporting.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180060848 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18006101C (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18006113C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800613D4 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_ea_1800613D4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(CListViewHost *this, struct WorkAreaWithDPI *a2, int a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // r13
  const struct WorkAreaWithDPI *v5; // r15
  int v6; // esi
  unsigned int v7; // ebx
  struct tagLVWORKAREAWITHDPI *v8; // r15
  int *v9; // rax
  unsigned __int64 v10; // rcx
  int updated; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  bool *v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+20h] [rbp-E0h]
  _QWORD v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  void **p_lpMem; // [rsp+40h] [rbp-C0h]
  struct tagLVWORKAREAWITHDPI *v20; // [rsp+48h] [rbp-B8h] BYREF
  char v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  void *lpMem; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v24[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = (unsigned __int64)this;
  v4 = a3;
  LOBYTE(this) = 2;
  v18[0] = a2;
  v5 = a2;
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(this);
  v21 = 1;
  v6 = 0;
  p_lpMem = &lpMem;
  lpMem = 0LL;
  v20 = 0LL;
  v7 = WorkAreasToLVWorkAreaWithDPI(v5, v4, &v20);
  if ( v21 )
  {
    v8 = v20;
    if ( v20 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *p_lpMem = v8;
    }
    v5 = (const struct WorkAreaWithDPI *)v18[0];
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x29F,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v7,
      (int)v16);
    goto LABEL_12;
  }
  v7 = 0;
  if ( (int)v4 > 0 )
  {
    v9 = (int *)((char *)lpMem + 16);
    v10 = v4;
    do
    {
      if ( v6 <= *v9 )
        v6 = *v9;
      v9 += 5;
      --v10;
    }
    while ( v10 );
  }
  if ( !CListViewHost::IsSameAsPreviousWorkAreas(
          (CListViewHost *)(v3 - 136),
          (const struct tagLVWORKAREAWITHDPI *)lpMem,
          v4) )
  {
    LOWORD(v18[0]) = 1;
    v18[1] = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)v18,
      (struct IListViewHost *)(v3 & ((unsigned __int128)-(__int128)(v3 - 136) >> 64)),
      1);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    updated = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v3 + 728))(
                *(_QWORD *)(v3 + 728),
                &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
                &v22);
    v7 = updated;
    if ( updated < 0 )
    {
      v15 = 693LL;
    }
    else
    {
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 1184LL))(v22, 0LL);
      v7 = updated;
      if ( updated < 0 )
      {
        v15 = 695LL;
      }
      else
      {
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v22 + 1152LL))(
                    v22,
                    (unsigned int)v4,
                    lpMem);
        v7 = updated;
        if ( updated < 0 )
        {
          v15 = 696LL;
        }
        else
        {
          CListViewHost::_ReleaseImageServices((CListViewHost *)(v3 - 136));
          *(_DWORD *)(v3 + 644) = v6;
          *(_BYTE *)(v3 + 648) = 1;
          v7 = CListViewHost::ReloadImageServices((CListViewHost *)(v3 - 136));
          if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147024875 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2CC,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)v7,
              (int)v16);
LABEL_21:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v18);
            goto LABEL_12;
          }
          updated = CListViewHost::UpdateIconSpacing((enum FOLDERVIEWMODE *)(v3 - 136));
          v7 = updated;
          if ( updated >= 0 )
          {
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
            v24[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v24);
            v13 = IconLayoutEngine::UpdateWorkAreaGrid(
                    (IconLayoutEngine *)(v3 + 80),
                    v5,
                    v4,
                    (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v24,
                    v16);
            v7 = v13;
            if ( v13 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2D6,
                (unsigned int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v13,
                v17);
            }
            else
            {
              LOBYTE(v14) = 1;
              wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(v14);
              v7 = 0;
            }
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v24);
            goto LABEL_21;
          }
          v15 = 721LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated,
      (int)v16);
    goto LABEL_21;
  }
LABEL_12:
  CZeroInitNew::operator delete(lpMem);
  return v7;
}
