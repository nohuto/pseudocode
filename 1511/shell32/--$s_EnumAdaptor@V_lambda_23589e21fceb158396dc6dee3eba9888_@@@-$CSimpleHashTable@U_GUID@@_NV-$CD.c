/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_23589e21fceb158396dc6dee3eba9888_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_23589e21fceb158396dc6dee3eba9888_@@AEBU_GUID@@AEA_N@Z @ 0x1805C57A4
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_479d2364cfb3fc12a3b76f66f4608774_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_479d2364cfb3fc12a3b76f66f4608774_@@@Z @ 0x1805C5550 (--$Enumerate@U_GUID@@_NV_lambda_479d2364cfb3fc12a3b76f66f4608774_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     sub_1805C5C7C @ 0x1805C5C7C (sub_1805C5C7C.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_23589e21fceb158396dc6dee3eba9888_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a2;
  return (unsigned __int8)sub_1805C5C7C(*v2, &v4) != 0;
}
