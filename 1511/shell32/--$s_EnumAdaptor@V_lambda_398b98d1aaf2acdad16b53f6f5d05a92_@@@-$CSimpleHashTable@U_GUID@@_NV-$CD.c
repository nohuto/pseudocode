/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_398b98d1aaf2acdad16b53f6f5d05a92_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_398b98d1aaf2acdad16b53f6f5d05a92_@@AEBU_GUID@@AEA_N@Z @ 0x1805C5830
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_b1667c0a0481cb99cf88fb9962b48a52_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_b1667c0a0481cb99cf88fb9962b48a52_@@@Z @ 0x1805C5660 (--$Enumerate@U_GUID@@_NV_lambda_b1667c0a0481cb99cf88fb9962b48a52_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     sub_1805C5D5C @ 0x1805C5D5C (sub_1805C5D5C.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_398b98d1aaf2acdad16b53f6f5d05a92_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a2;
  return (unsigned __int8)sub_1805C5D5C(*v2, &v4) != 0;
}
