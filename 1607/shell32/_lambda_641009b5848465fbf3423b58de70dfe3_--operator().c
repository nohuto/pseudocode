/*
 * XREFs of _lambda_641009b5848465fbf3423b58de70dfe3_::operator() @ 0x180572CF4
 * Callers:
 *     _lambda_54dbd2f2e102388395ff12d7683bb436_::operator() @ 0x180572A50 (_lambda_54dbd2f2e102388395ff12d7683bb436_--operator().c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18007CB10 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     IsSameAppID @ 0x180125A04 (IsSameAppID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEAU_FILETIME@@@Z @ 0x18025CE54 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEA.c)
 *     ??$TAR_DesktopTileNeedsLayoutRestore@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@1@Z @ 0x18057137C (--$TAR_DesktopTileNeedsLayoutRestore@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEB.c)
 *     ?CanResurrectStartTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAH@Z @ 0x180573BF8 (-CanResurrectStartTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAH@Z.c)
 */

__int64 __fastcall lambda_641009b5848465fbf3423b58de70dfe3_::operator()(
        __int64 a1,
        const WCHAR *a2,
        struct ITileInfo *a3)
{
  int ShellProperty; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  TileDataLayerAppResolverReconciler *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  int v15; // eax
  _QWORD *v16; // rdi
  void *v17; // r14
  const unsigned __int16 *v18; // rdx
  _QWORD *v19; // r8
  __int64 v21; // [rsp+20h] [rbp-69h]
  LPVOID pv[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v23[80]; // [rsp+40h] [rbp-49h] BYREF
  int v24; // [rsp+90h] [rbp+7h] BYREF
  FILETIME FileTime1; // [rsp+98h] [rbp+Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp+17h] BYREF
  unsigned __int64 v27; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v23,
    a3);
  ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v23, 2u);
  v7 = ShellProperty;
  if ( ShellProperty >= 0 )
  {
    FileTime1 = (FILETIME)((unsigned int)v27 + (HIDWORD(v27) << 32) + 864000000000LL);
    if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) < 0
      || (v10 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16)),
          !IsSameAppID(v10, a2)) )
    {
      v7 = 0;
      goto LABEL_21;
    }
    v11 = *(TileDataLayerAppResolverReconciler **)a1;
    v24 = 0;
    if ( (int)TileDataLayerAppResolverReconciler::CanResurrectStartTile(v11, a3, &v24) >= 0 && !v24 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( a2[v14] );
      v15 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a2, v14, v21, (char **)pv);
      v7 = v15;
      if ( v15 < 0 )
      {
        v8 = (unsigned int)v15;
        v9 = 1510LL;
        goto LABEL_17;
      }
      v16 = *(_QWORD **)(a1 + 8);
      v17 = pv[0];
      v18 = (const unsigned __int16 *)v16[1];
      if ( v18 == (const unsigned __int16 *)v16[3] )
      {
        v7 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
               (__int64)v16,
               (unsigned __int64)v18 + 1);
        if ( v7 < 0 )
        {
          CoTaskMemFree(v17);
          v8 = (unsigned int)v7;
          v9 = 1515LL;
          goto LABEL_17;
        }
      }
      v19 = (_QWORD *)(*v16 + 8 * v16[1]++);
      if ( v19 )
        *v19 = v17;
      pv[0] = (LPVOID)SQM::CensorAppID(a2, v18);
      AppResolverTelemetry::TAR_DesktopTileNeedsLayoutRestore<unsigned short const *,_FILETIME &,_FILETIME &>(
        (LPCWSTR *)pv,
        (__int64 *)&v27,
        (__int64 *)&SystemTimeAsFileTime);
    }
    v7 = 1;
    goto LABEL_21;
  }
  v8 = (unsigned int)ShellProperty;
  v9 = 1501LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)v8);
LABEL_21:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v23);
  return (unsigned int)v7;
}
