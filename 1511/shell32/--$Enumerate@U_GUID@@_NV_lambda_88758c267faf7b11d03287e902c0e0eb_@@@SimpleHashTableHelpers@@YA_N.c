/*
 * XREFs of ??$Enumerate@U_GUID@@_NV_lambda_88758c267faf7b11d03287e902c0e0eb_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_88758c267faf7b11d03287e902c0e0eb_@@@Z @ 0x1805CD434
 * Callers:
 *     ?_IsRectEmpty@CCellArray@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x1805CDE14 (-_IsRectEmpty@CCellArray@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@AEBU_GUID@@AEA_N@Z @ 0x1805CD6E8 (--$s_EnumAdaptor@V_lambda_255853273e0c44e3f1b5ae4ee97ba36d_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 */

char __fastcall SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_88758c267faf7b11d03287e902c0e0eb_>(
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
      v4 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_255853273e0c44e3f1b5ae4ee97ba36d_>(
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
