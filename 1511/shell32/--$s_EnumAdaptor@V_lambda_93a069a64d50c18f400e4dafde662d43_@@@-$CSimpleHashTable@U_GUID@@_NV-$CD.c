/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_93a069a64d50c18f400e4dafde662d43_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_93a069a64d50c18f400e4dafde662d43_@@AEBU_GUID@@AEA_N@Z @ 0x1805C98E4
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_d5aefd4a6d7da8390593f17ccec3bda3_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_d5aefd4a6d7da8390593f17ccec3bda3_@@@Z @ 0x1805C96E4 (--$Enumerate@U_GUID@@_NV_lambda_d5aefd4a6d7da8390593f17ccec3bda3_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     ?Remove@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805CA004 (-Remove@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_93a069a64d50c18f400e4dafde662d43_>(
        __int64 **a1)
{
  __int64 v1; // rbx

  v1 = **a1;
  **(_DWORD **)v1 = CSet<_GUID>::Remove(*(_QWORD *)(v1 + 8));
  return **(_DWORD **)v1 >= 0;
}
