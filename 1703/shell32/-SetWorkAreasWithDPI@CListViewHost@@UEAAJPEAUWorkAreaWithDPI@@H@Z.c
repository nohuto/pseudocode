/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70
 * Callers:
 *     ?SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180078D9C (-SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800AD1C4 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800AD2F8 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AD50C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_ea_1800AD50C.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800C93A4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C9708 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C9D60 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800CBB18 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800CD200 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UtagLVWORKAREAWITHDPI@@@wil@@YA?AV?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1800CE524 (--$make_unique_cotaskmem_nothrow@$$BY0A@UtagLVWORKAREAWITHDPI@@@wil@@YA-AV-$unique_ptr@$$BY0A@Ut.c)
 *     ?AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z @ 0x1800CE58C (-AreWorkAreasEqual@@YA_NPEBUtagLVWORKAREAWITHDPI@@0H@Z.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x1800CE608 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SAXW4Reporti.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(unsigned __int64 this, struct WorkAreaWithDPI *a2, int a3)
{
  unsigned int v3; // edi
  unsigned __int64 v4; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r13
  int v10; // r14d
  void *v11; // rbx
  _DWORD *v12; // rcx
  struct WorkAreaWithDPI *v13; // rdx
  unsigned __int64 v14; // r8
  __int128 v15; // xmm0
  int v16; // eax
  bool v17; // zf
  char v18; // si
  _QWORD *v19; // r13
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int updated; // eax
  __int64 v27; // rcx
  unsigned int v28; // ebx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  bool *v32; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v34; // [rsp+38h] [rbp-C8h]
  __int16 v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h]
  void **p_lpMem; // [rsp+50h] [rbp-B0h]
  struct tagLVWORKAREAWITHDPI *v38; // [rsp+58h] [rbp-A8h] BYREF
  char v39; // [rsp+60h] [rbp-A0h]
  struct WorkAreaWithDPI *v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  void *lpMem; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v44[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v3 = 0;
  v4 = a3;
  LODWORD(v41) = 0;
  v40 = a2;
  v35 = 0;
  v36 = 0LL;
  BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v35, 0LL, 0);
  LOBYTE(v7) = 2;
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v8, v7);
  v34 = v4;
  v9 = v4;
  v10 = 0;
  wil::make_unique_cotaskmem_nothrow<tagLVWORKAREAWITHDPI [0]>(&pv, v4);
  v11 = pv;
  if ( !pv )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C8,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_17;
  }
  if ( (int)v4 > 0 )
  {
    v12 = pv;
    v13 = a2;
    v14 = v4;
    do
    {
      v15 = *(_OWORD *)v13;
      v13 = (struct WorkAreaWithDPI *)((char *)v13 + 24);
      *(_OWORD *)v12 = v15;
      v16 = *((_DWORD *)v13 - 2);
      v12[4] = v16;
      v12 += 5;
      if ( v10 <= v16 )
        v10 = v16;
      --v14;
    }
    while ( v14 );
  }
  pv = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v38 = 0LL;
  v39 = 1;
  if ( (int)CListViewHost::GetWorkAreasWithDPI((CListViewHost *)(this - 144), (unsigned __int64 *)&pv, &v38) < 0
    || !pv
    || (v17 = (_DWORD)v4 == (_DWORD)pv, v18 = 1, !v17) )
  {
    v18 = 0;
  }
  if ( v39 )
  {
    v19 = p_lpMem;
    if ( v38 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *v19 = v38;
    }
    v9 = v34;
  }
  if ( !v18
    || !AreWorkAreasEqual((const struct tagLVWORKAREAWITHDPI *)v11, (const struct tagLVWORKAREAWITHDPI *)lpMem, a3) )
  {
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v35,
      (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(this - 144) >> 64)),
      1);
    CListViewHost::_ReleaseImageServices((CListViewHost *)(this - 144));
    v41 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
    v21 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(this + 728))(
            *(_QWORD *)(this + 728),
            &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
            &v41);
    v22 = v21;
    if ( v21 < 0 )
    {
      v31 = 744LL;
    }
    else
    {
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 1184LL))(v41, 0LL);
      v22 = v21;
      if ( v21 < 0 )
      {
        v31 = 746LL;
      }
      else
      {
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v41 + 1152LL))(v41, (unsigned int)a3, v11);
        v22 = v21;
        if ( v21 >= 0 )
        {
          *(_DWORD *)(this + 644) = v10;
          *(_BYTE *)(this + 648) = 1;
          v22 = CListViewHost::ReloadImageServices((CListViewHost *)(this - 144));
          v23 = v22 + 0x80000000;
          if ( (int)v23 < 0 || v22 == -2147024875 )
          {
            wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v23, 0LL);
            LOBYTE(v24) = 1;
            wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v25, v24);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
            CZeroInitNew::operator delete(lpMem);
            CoTaskMemFree(v11);
            updated = CListViewHost::UpdateIconSpacing((CListViewHost *)(this - 144));
            v28 = updated;
            if ( updated < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x31D,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)updated);
            }
            else
            {
              wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v27, 0LL, 1LL);
              wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v44);
              v44[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
              DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44);
              v29 = IconLayoutEngine::UpdateWorkAreaGrid(
                      (IconLayoutEngine *)(this + 80),
                      v40,
                      v9,
                      (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44,
                      v32);
              v28 = v29;
              if ( v29 >= 0 )
              {
                LOBYTE(v30) = 1;
                wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(v30, 1LL);
                DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44);
                goto LABEL_18;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x324,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v29);
              DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v44);
            }
            v3 = v28;
            goto LABEL_18;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2FA,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)v22);
          goto LABEL_34;
        }
        v31 = 747LL;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v31,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v21);
LABEL_34:
    v3 = v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  }
  CZeroInitNew::operator delete(lpMem);
LABEL_17:
  CoTaskMemFree(v11);
LABEL_18:
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v35);
  return v3;
}
