/*
 * XREFs of ??$Enumerate@U_GUID@@_NV_lambda_3dd1312c9a075ffd284436fc01a5fc77_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_3dd1312c9a075ffd284436fc01a5fc77_@@@Z @ 0x1805CCA14
 * Callers:
 *     ?MigrateItems@CLandscapeToPortraitMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805CCBB0 (-MigrateItems@CLandscapeToPortraitMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAs.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_38c44a1708d21eb45fe6a0acf394f2f7_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_38c44a1708d21eb45fe6a0acf394f2f7_@@AEBU_GUID@@AEA_N@Z @ 0x1805CCA9C (--$s_EnumAdaptor@V_lambda_38c44a1708d21eb45fe6a0acf394f2f7_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_3dd1312c9a075ffd284436fc01a5fc77_>(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl
  int v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v8 = a2;
  v4 = 1;
  v9 = &v8;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    v6 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(v6 + 24LL * v5) == 1 )
      v4 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_38c44a1708d21eb45fe6a0acf394f2f7_>(
             &v9,
             v6 + 4 + 24LL * v5,
             v6 + 20 + 24LL * v5);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
