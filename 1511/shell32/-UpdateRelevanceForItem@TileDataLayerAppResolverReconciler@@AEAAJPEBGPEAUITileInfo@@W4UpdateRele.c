/*
 * XREFs of ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x1800E3324
 * Callers:
 *     sub_1805AA568 @ 0x1805AA568 (sub_1805AA568.c)
 *     sub_1805AAA60 @ 0x1805AAA60 (sub_1805AAA60.c)
 *     sub_1805ABCA0 @ 0x1805ABCA0 (sub_1805ABCA0.c)
 * Callees:
 *     ?AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180003900 (-AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ??$TAR_UpdateRelevanceForItem@AEAPEBGAEAIAEAI@AppResolverTelemetry@@SAXAEAPEBGAEAI1@Z @ 0x180015578 (--$TAR_UpdateRelevanceForItem@AEAPEBGAEAIAEAI@AppResolverTelemetry@@SAXAEAPEBGAEAI1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@PEAI@Z @ 0x1800E5548 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@PEAI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x1800E5D4C (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 *     ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAI@Z @ 0x1800E5E10 (-GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAI@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x1800E5EB4 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z @ 0x1800E5F48 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z @ 0x180128820 (-GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z.c)
 *     ?GetRankForApp@DesktopAppRankProvider@@UEAAJPEBGPEAI@Z @ 0x180128930 (-GetRankForApp@DesktopAppRankProvider@@UEAAJPEBGPEAI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18058FBF0 (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(
        TileDataLayerAppResolverReconciler *a1,
        const WCHAR *a2,
        struct ITileInfo *a3,
        char a4)
{
  DesktopAppRankProvider *v4; // r14
  int (*v9)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, unsigned int *); // r15
  int RankForApp; // eax
  DesktopAppRankProvider *v11; // r14
  int v12; // ecx
  unsigned int v13; // eax
  int (*v14)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, struct _FILETIME *, unsigned int *, unsigned int *, unsigned int *); // r15
  int GranularUsageData; // eax
  unsigned int v16; // ebx
  unsigned int v17; // edx
  int v18; // eax
  __int64 v19; // rdx
  int ShellProperty; // eax
  int v21; // r8d
  bool v22; // r9
  struct IVisualElementEnumerator *v23; // r8
  struct ITileManager *v24; // rdx
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-E0h]
  LPCWSTR v28; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v29[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int Value; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int Value_4; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-BCh] BYREF
  struct _FILETIME v33; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v34[80]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Buffer[64]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v4 = (DesktopAppRankProvider *)*((_QWORD *)a1 + 19);
  v28 = a2;
  v9 = *(int (**)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v4 + 24LL);
  if ( v9 == DesktopAppRankProvider::GetRankForApp )
    RankForApp = DesktopAppRankProvider::GetRankForApp(v4, a2, &Value);
  else
    RankForApp = ((__int64 (__fastcall *)(DesktopAppRankProvider *, const WCHAR *, unsigned int *))v9)(v4, a2, &Value);
  v11 = (DesktopAppRankProvider *)*((_QWORD *)a1 + 19);
  v12 = RankForApp;
  v13 = Value;
  if ( v12 < 0 )
    v13 = 0;
  Value = v13;
  v14 = *(int (**)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, struct _FILETIME *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)v11 + 32LL);
  if ( v14 == DesktopAppRankProvider::GetGranularUsageData )
  {
    GranularUsageData = DesktopAppRankProvider::GetGranularUsageData(v11, a2, &v33, &v32, 0LL, 0LL);
  }
  else
  {
    v27 = 0;
    GranularUsageData = ((__int64 (__fastcall *)(DesktopAppRankProvider *, const WCHAR *, struct _FILETIME *, unsigned int *))v14)(
                          v11,
                          a2,
                          &v33,
                          &v32);
  }
  v16 = GranularUsageData;
  if ( GranularUsageData < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x800,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)GranularUsageData,
      v27);
    return v16;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
    a3);
  if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
              v17,
              &Value_4) >= 0
    && Value_4 == Value
    && (a4 & 1) == 0 )
  {
    goto LABEL_20;
  }
  AppResolverTelemetry::TAR_UpdateRelevanceForItem<unsigned short const * &,unsigned int &,unsigned int &>(
    &v28,
    (__int64)&Value,
    (__int64)&Value_4);
  memset_0(Buffer, 0, sizeof(Buffer));
  _ui64tow_s(Value, Buffer, 0x40uLL, 10);
  v18 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
          0x64005Du,
          Buffer);
  v16 = v18;
  if ( v18 < 0 )
  {
    v26 = 2059LL;
    goto LABEL_35;
  }
  if ( (a4 & 1) != 0 )
  {
    ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v34, v19, &v28);
    v21 = (int)v28;
    if ( ShellProperty < 0 )
      v21 = 0;
    LODWORD(v28) = v21;
    v18 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v34, 0LL, (unsigned int)(v21 + 1));
    v16 = v18;
    if ( v18 < 0 )
    {
      v26 = 2069LL;
      goto LABEL_35;
    }
  }
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty)(
          v34,
          1LL,
          v33);
  v16 = v18;
  if ( v18 < 0 )
  {
    v26 = 2075LL;
    goto LABEL_35;
  }
  v23 = (struct IVisualElementEnumerator *)*((_QWORD *)a1 + 15);
  v24 = (struct ITileManager *)*((_QWORD *)a1 + 16);
  if ( (a4 & 2) != 0 )
  {
    v18 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
            v24,
            v23,
            v22);
    v16 = v18;
    if ( v18 >= 0 )
      goto LABEL_18;
    v26 = 2078LL;
LABEL_35:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v18,
      v27);
    goto LABEL_21;
  }
  v18 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
          v24,
          v23,
          v22);
  v16 = v18;
  if ( v18 < 0 )
  {
    v26 = 2082LL;
    goto LABEL_35;
  }
LABEL_18:
  v29[0] = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v34, 11LL, v29);
  if ( !v29[0] )
  {
    v18 = TileDataLayerAppResolverReconciler::AddToFrequentView(a1, a3);
    v16 = v18;
    if ( v18 < 0 )
    {
      v26 = 2089LL;
      goto LABEL_35;
    }
  }
LABEL_20:
  v16 = 0;
LABEL_21:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v34);
  return v16;
}
