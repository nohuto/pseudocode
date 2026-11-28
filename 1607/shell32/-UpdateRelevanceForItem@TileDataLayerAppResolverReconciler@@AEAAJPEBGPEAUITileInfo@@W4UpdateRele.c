/*
 * XREFs of ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x180037150
 * Callers:
 *     _lambda_0e9a4d9f7741092d9588b6c6c621e66e_::operator() @ 0x180085360 (_lambda_0e9a4d9f7741092d9588b6c6c621e66e_--operator().c)
 *     _lambda_0d9761b849a8fdf5798f25a75a6bd593_::operator() @ 0x180182090 (_lambda_0d9761b849a8fdf5798f25a75a6bd593_--operator().c)
 *     _lambda_43d8a5184736e531e034356788a1b4ac_::operator() @ 0x180572808 (_lambda_43d8a5184736e531e034356788a1b4ac_--operator().c)
 * Callees:
 *     ?AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1800376A0 (-AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x180038FFC (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 *     ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAI@Z @ 0x180039174 (-GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAI@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180039258 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180039274 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z @ 0x180039308 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??$GetSimpleDataMetaProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAI@Z @ 0x180039690 (--$GetSimpleDataMetaProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TAR_UpdateRelevanceForItem@AEAPEBGAEAIAEAI@AppResolverTelemetry@@SAXAEAPEBGAEAI1@Z @ 0x18008C124 (--$TAR_UpdateRelevanceForItem@AEAPEBGAEAIAEAI@AppResolverTelemetry@@SAXAEAPEBGAEAI1@Z.c)
 *     ?GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z @ 0x1801258E0 (-GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z.c)
 *     ?GetRankForApp@DesktopAppRankProvider@@UEAAJPEBGPEAI@Z @ 0x180125990 (-GetRankForApp@DesktopAppRankProvider@@UEAAJPEBGPEAI@Z.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1801814EC (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(
        TileDataLayerAppResolverReconciler *a1,
        const unsigned __int16 *a2,
        struct ITileInfo *a3,
        char a4)
{
  DesktopAppRankProvider *v6; // rcx
  int (*v9)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, unsigned int *); // rax
  int RankForApp; // eax
  int v11; // ecx
  unsigned int v12; // eax
  bool v13; // sf
  DesktopAppRankProvider *v14; // rcx
  int (*v15)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, struct _FILETIME *, unsigned int *, unsigned int *, unsigned int *); // rax
  int GranularUsageData; // eax
  unsigned int v17; // ebx
  unsigned int v18; // edx
  int v19; // eax
  int SimpleDataMeta; // eax
  int v21; // r8d
  bool v22; // r9
  struct IVisualElementEnumerator *v23; // r8
  struct ITileManager *v24; // rdx
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v28; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v29[4]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int Value; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int Value_4; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v32; // [rsp+54h] [rbp-ACh] BYREF
  struct _FILETIME v33; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v34[80]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer[64]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v28 = a2;
  v6 = (DesktopAppRankProvider *)*((_QWORD *)a1 + 24);
  v9 = *(int (**)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v6 + 24LL);
  if ( v9 == DesktopAppRankProvider::GetRankForApp )
    RankForApp = DesktopAppRankProvider::GetRankForApp(v6, a2, &Value);
  else
    RankForApp = ((__int64 (__fastcall *)(DesktopAppRankProvider *, const unsigned __int16 *, unsigned int *))v9)(
                   v6,
                   a2,
                   &Value);
  v11 = RankForApp;
  v12 = Value;
  v13 = v11 < 0;
  v14 = (DesktopAppRankProvider *)*((_QWORD *)a1 + 24);
  if ( v13 )
    v12 = 0;
  Value = v12;
  v15 = *(int (**)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, struct _FILETIME *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)v14 + 32LL);
  if ( v15 == DesktopAppRankProvider::GetGranularUsageData )
    GranularUsageData = DesktopAppRankProvider::GetGranularUsageData(v14, a2, &v33, &v32, 0LL, 0LL);
  else
    GranularUsageData = ((__int64 (__fastcall *)(DesktopAppRankProvider *, const unsigned __int16 *, struct _FILETIME *, unsigned int *, _QWORD, _QWORD))v15)(
                          v14,
                          a2,
                          &v33,
                          &v32,
                          0LL,
                          0LL);
  v17 = GranularUsageData;
  if ( GranularUsageData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8DA,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)GranularUsageData,
      v27);
    return v17;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
    a3);
  if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
              v18,
              &Value_4) >= 0
    && Value_4 == Value
    && (a4 & 1) == 0 )
  {
    goto LABEL_21;
  }
  AppResolverTelemetry::TAR_UpdateRelevanceForItem<unsigned short const * &,unsigned int &,unsigned int &>(
    &v28,
    &Value,
    &Value_4);
  memset_0(Buffer, 0, sizeof(Buffer));
  _ui64tow_s(Value, Buffer, 0x40uLL, 10);
  v19 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
          0x64005Du,
          Buffer);
  v17 = v19;
  if ( v19 < 0 )
  {
    v26 = 2277LL;
    goto LABEL_34;
  }
  if ( (a4 & 1) != 0 )
  {
    SimpleDataMeta = TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<unsigned int>(
                       v34,
                       L"AppResolver_LaunchCount",
                       &v28);
    v21 = (int)v28;
    if ( SimpleDataMeta < 0 )
      v21 = 0;
    LODWORD(v28) = v21;
    v19 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v34, 0LL, (unsigned int)(v21 + 1));
    v17 = v19;
    if ( v19 < 0 )
    {
      v26 = 2287LL;
      goto LABEL_34;
    }
  }
  v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty)(
          v34,
          1LL,
          v33);
  v17 = v19;
  if ( v19 < 0 )
  {
    v26 = 2293LL;
    goto LABEL_34;
  }
  v23 = (struct IVisualElementEnumerator *)*((_QWORD *)a1 + 20);
  v24 = (struct ITileManager *)*((_QWORD *)a1 + 21);
  if ( (a4 & 2) != 0 )
  {
    v19 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
            v24,
            v23,
            v22);
    v17 = v19;
    if ( v19 >= 0 )
      goto LABEL_19;
    v26 = 2296LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v19,
      v27);
    goto LABEL_22;
  }
  v19 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v34,
          v24,
          v23,
          v22);
  v17 = v19;
  if ( v19 < 0 )
  {
    v26 = 2300LL;
    goto LABEL_34;
  }
LABEL_19:
  v29[0] = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v34, 12LL, v29);
  if ( !v29[0] )
  {
    v19 = TileDataLayerAppResolverReconciler::AddToFrequentView(a1, a3);
    v17 = v19;
    if ( v19 < 0 )
    {
      v26 = 2307LL;
      goto LABEL_34;
    }
  }
LABEL_21:
  v17 = 0;
LABEL_22:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v34);
  return v17;
}
