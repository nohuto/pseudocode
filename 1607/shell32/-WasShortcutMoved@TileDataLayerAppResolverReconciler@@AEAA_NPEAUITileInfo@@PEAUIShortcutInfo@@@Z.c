/*
 * XREFs of ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1801809E4
 * Callers:
 *     _lambda_10c576fe4d4ce1c094108db42c1140c9_::operator() @ 0x18017F844 (_lambda_10c576fe4d4ce1c094108db42c1140c9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399D4 (-RemoveAll@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@V.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399F8 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStri.c)
 *     ?RemoveAll@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180039B38 (-RemoveAll@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHashPoli.c)
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18007CB10 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x180181514 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 *     ?GetSuiteName@CShortcutInfo@@UEAAPEBGXZ @ 0x1801A0660 (-GetSuiteName@CShortcutInfo@@UEAAPEBGXZ.c)
 *     ?GetDisplayName@CShortcutInfo@@UEAAPEBGXZ @ 0x1801A0680 (-GetDisplayName@CShortcutInfo@@UEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Resurrection_ShortcutMoved@PEBGAEAW4ShortcutMovedReason@AppResolverTelemetry@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAW4ShortcutMovedReason@0@@Z @ 0x18057100C (--$Resurrection_ShortcutMoved@PEBGAEAW4ShortcutMovedReason@AppResolverTelemetry@@@AppResolverTel.c)
 */

bool __fastcall TileDataLayerAppResolverReconciler::WasShortcutMoved(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2,
        struct IShortcutInfo *a3)
{
  __int64 *v5; // r14
  HRESULT v6; // edi
  IStream *v7; // rcx
  int v8; // edi
  const unsigned __int16 *(__fastcall *v9)(CShortcutInfo *__hidden); // rax
  const unsigned __int16 *SuiteName; // rax
  const unsigned __int16 *(__fastcall *v11)(CShortcutInfo *__hidden); // rax
  const WCHAR *v12; // rax
  bool v13; // si
  struct IVisualElementEnumerator *v14; // r8
  struct ITileManager *v15; // rdx
  int DisplayName; // eax
  WCHAR *v17; // r14
  const unsigned __int16 *(__fastcall *v18)(CShortcutInfo *__hidden); // rax
  const WCHAR *v19; // rax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r14
  int v23; // edx
  __int64 v24; // r14
  int v25; // edx
  const WCHAR *v27; // rax
  const unsigned __int16 *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rbx
  IStream *pstm[2]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v33[24]; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v34[4]; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v35; // [rsp+5Ch] [rbp-5Dh]
  __int64 v36; // [rsp+68h] [rbp-51h]
  _BYTE v37[4]; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v38; // [rsp+74h] [rbp-45h]
  __int64 v39; // [rsp+80h] [rbp-39h]
  __int64 *v40; // [rsp+88h] [rbp-31h]
  char v41; // [rsp+90h] [rbp-29h] BYREF
  const unsigned __int16 *v42; // [rsp+98h] [rbp-21h] BYREF
  PWSTR ppsz; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-11h]
  __int64 v45; // [rsp+B0h] [rbp-9h]
  LPCWCH lpString1; // [rsp+B8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
    a2);
  v5 = v40;
  ppsz = 0LL;
  pstm[0] = 0LL;
  v44 = -1LL;
  v45 = -1LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, IStream **))(*v40 + 96))(
         v40,
         L"AppResolver_SuiteName",
         pstm);
  if ( v6 < 0 )
    goto LABEL_42;
  if ( !pstm[0] )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)pstm);
    v8 = -2147023728;
    goto LABEL_9;
  }
  v6 = IStream_ReadStr(pstm[0], &ppsz);
  if ( v6 < 0 )
  {
LABEL_42:
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)pstm);
  }
  else
  {
    v7 = pstm[0];
    if ( pstm[0] )
    {
      pstm[0] = 0LL;
      ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
    }
    v6 = 0;
  }
  if ( v6 < 0 )
    goto LABEL_34;
  v8 = 0;
LABEL_9:
  if ( v8 >= 0 )
  {
    v9 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *__hidden))(*(_QWORD *)a3 + 56LL);
    if ( v9 == CShortcutInfo::GetSuiteName )
      SuiteName = CShortcutInfo::GetSuiteName(a3);
    else
      SuiteName = v9(a3);
    v13 = 1;
    if ( SuiteName )
    {
      v11 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *__hidden))(*(_QWORD *)a3 + 56LL);
      v12 = v11 == CShortcutInfo::GetSuiteName ? CShortcutInfo::GetSuiteName(a3) : v11(a3);
      if ( CompareStringOrdinal(v12, -1, ppsz, -1, 1) == 2 )
        v13 = 0;
    }
    LODWORD(pstm[0]) = 0;
    goto LABEL_18;
  }
LABEL_34:
  v29 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 56LL))(a3);
  LODWORD(pstm[0]) = 1;
  v13 = v29 != 0;
LABEL_18:
  if ( v13 )
    goto LABEL_33;
  v14 = (struct IVisualElementEnumerator *)*((_QWORD *)this + 20);
  v15 = (struct ITileManager *)*((_QWORD *)this + 21);
  lpString1 = 0LL;
  DisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
                  v15,
                  v14,
                  (unsigned __int16 **)&lpString1);
  v17 = (WCHAR *)lpString1;
  if ( DisplayName < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x470,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)DisplayName);
  }
  else
  {
    v18 = *(const unsigned __int16 *(__fastcall **)(CShortcutInfo *__hidden))(*(_QWORD *)a3 + 48LL);
    if ( v18 == CShortcutInfo::GetDisplayName )
      v19 = CShortcutInfo::GetDisplayName(a3);
    else
      v19 = v18(a3);
    v20 = CompareStringOrdinal(v17, -1, v19, -1, 0);
    LODWORD(pstm[0]) = 2;
    v13 = v20 != 2;
  }
  if ( v17 )
    CoTaskMemFree(v17);
  v5 = v40;
  if ( v13 )
  {
LABEL_33:
    v27 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a3 + 32LL))(a3);
    v42 = SQM::CensorAppID(v27, v28);
    AppResolverTelemetry::Resurrection_ShortcutMoved<unsigned short const *,enum AppResolverTelemetry::ShortcutMovedReason &>(
      &v42,
      pstm);
  }
  if ( ppsz )
  {
    CoTaskMemFree(ppsz);
    ppsz = 0LL;
  }
  v44 = 0LL;
  v45 = 0LL;
  if ( v5 )
  {
    v21 = *v5;
    v40 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v21 + 16))(v5);
  }
  v22 = v39;
  v42 = (const unsigned __int16 *)&v41;
  v23 = 1;
  if ( v39 )
  {
    v31 = 0LL;
    do
    {
      if ( (unsigned int)v31 >= v38 )
        break;
      if ( *(_DWORD *)(v22 + 24 * v31) == 1 )
        v23 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                (__int64)&v42,
                (LPVOID *)(v22 + 8 * (3 * v31 + 1)));
      v31 = (unsigned int)(v31 + 1);
    }
    while ( v23 );
  }
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v37);
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v37);
  v24 = v36;
  v42 = (const unsigned __int16 *)&v41;
  v25 = 1;
  if ( v36 )
  {
    v30 = 0LL;
    do
    {
      if ( (unsigned int)v30 >= v35 )
        break;
      if ( *(_DWORD *)(v24 + 24 * v30) == 1 )
        v25 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                (__int64)&v42,
                (LPVOID *)(v24 + 8 * (3 * v30 + 1)));
      v30 = (unsigned int)(v30 + 1);
    }
    while ( v25 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v34);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v34);
  CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v33);
  return v13;
}
