/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@Z @ 0x1800293A0
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@Z @ 0x18002930C (--$EnumerateAllTiles@V_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x180037BA0 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399D4 (-RemoveAll@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@V.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399F8 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStri.c)
 *     ?RemoveAll@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180039B38 (-RemoveAll@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHashPoli.c)
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_f50acfdde70a17f6afdfff8e9159adb8_>(
        __int64 a1,
        __int64 *a2)
{
  struct ITileInfo *v4; // rcx
  struct ITileInfo *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdx
  TileDataLayerAppResolverReconciler *v9; // rcx
  int DateInstalled; // eax
  int v11; // ebx
  struct ITileInfo *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdi
  int v18; // edx
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rbx
  int v23[4]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v24; // [rsp+30h] [rbp-49h]
  int v25; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v26; // [rsp+3Ch] [rbp-3Dh]
  int v27; // [rsp+40h] [rbp-39h]
  __int64 v28; // [rsp+48h] [rbp-31h]
  int v29; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-25h]
  int v31; // [rsp+58h] [rbp-21h]
  __int64 v32; // [rsp+60h] [rbp-19h]
  struct ITileInfo *v33; // [rsp+68h] [rbp-11h]
  char v34; // [rsp+70h] [rbp-9h] BYREF
  char v35; // [rsp+71h] [rbp-8h] BYREF
  char v36; // [rsp+72h] [rbp-7h] BYREF
  struct ITileInfo *i; // [rsp+78h] [rbp-1h] BYREF
  FILETIME FileTime2; // [rsp+80h] [rbp+7h] BYREF
  char *v39; // [rsp+88h] [rbp+Fh] BYREF
  char *v40; // [rsp+90h] [rbp+17h] BYREF
  char *v41; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = 0LL;
  for ( i = 0LL; ; v4 = i )
  {
    if ( v4 )
    {
      i = 0LL;
      (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    if ( (*(unsigned int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)a1 + 24LL))(a1, &i) )
    {
      v11 = 0;
      goto LABEL_21;
    }
    v5 = i;
    v23[0] = 0;
    v23[2] = 0;
    v24 = 0LL;
    v25 = 0;
    v27 = 0;
    v28 = 0LL;
    v29 = 0;
    v31 = 0;
    v32 = 0LL;
    v6 = *a2;
    v23[1] = 31;
    v26 = 31;
    v30 = 31;
    v33 = i;
    if ( i )
      (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)i + 8LL))(i);
    CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v25);
    CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v23);
    v7 = v32;
    v39 = &v34;
    v8 = 1LL;
    if ( v32 )
    {
      v21 = 0LL;
      do
      {
        if ( (unsigned int)v21 >= v30 )
          break;
        if ( *(_DWORD *)(v7 + 24 * v21) == 1 )
          v8 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                               &v39,
                               v7 + 8 * (3 * v21 + 1),
                               v7 + 16 + 24 * v21);
        v21 = (unsigned int)(v21 + 1);
      }
      while ( (_DWORD)v8 );
    }
    CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
      &v29,
      v8);
    FileTime2 = 0LL;
    DateInstalled = TileDataLayerAppResolverReconciler::GetDateInstalled(v9, v5, &FileTime2);
    v11 = DateInstalled;
    if ( DateInstalled < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x839,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)DateInstalled,
        v23[0]);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v23);
    }
    else
    {
      if ( CompareFileTime(*(const FILETIME **)(v6 + 8), &FileTime2) < 0 )
        **(FILETIME **)(v6 + 8) = FileTime2;
      v12 = v33;
      if ( v33 )
      {
        v13 = *(_QWORD *)v33;
        v33 = 0LL;
        (*(void (__fastcall **)(struct ITileInfo *))(v13 + 16))(v12);
      }
      v14 = v32;
      v40 = &v35;
      v15 = 1LL;
      if ( v32 )
      {
        v22 = 0LL;
        do
        {
          if ( (unsigned int)v22 >= v30 )
            break;
          if ( *(_DWORD *)(v14 + 24 * v22) == 1 )
            v15 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                                  &v40,
                                  v14 + 8 * (3 * v22 + 1),
                                  v14 + 16 + 24 * v22);
          v22 = (unsigned int)(v22 + 1);
        }
        while ( (_DWORD)v15 );
      }
      CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        &v29,
        v15);
      CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        &v29,
        v16);
      v17 = v28;
      v41 = &v36;
      v18 = 1;
      if ( v28 )
      {
        v20 = 0LL;
        do
        {
          if ( (unsigned int)v20 >= v26 )
            break;
          if ( *(_DWORD *)(v17 + 24 * v20) == 1 )
            v18 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                    &v41,
                    v17 + 8 * (3 * v20 + 1),
                    v17 + 16 + 24 * v20);
          v20 = (unsigned int)(v20 + 1);
        }
        while ( v18 );
      }
      CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v25);
      CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v25);
      CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v23);
      v11 = 0;
    }
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (unsigned int)"internal\\shell\\inc\\onecoredatahelpers.h",
        (const char *)(unsigned int)v11,
        v23[0]);
    else
      v11 = 0;
    if ( v11 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (unsigned int)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v11,
    v23[0]);
LABEL_21:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&i);
  return (unsigned int)v11;
}
