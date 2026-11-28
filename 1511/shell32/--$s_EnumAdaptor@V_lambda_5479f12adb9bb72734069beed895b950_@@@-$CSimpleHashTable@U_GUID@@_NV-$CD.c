/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_5479f12adb9bb72734069beed895b950_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5479f12adb9bb72734069beed895b950_@@AEBU_GUID@@AEA_N@Z @ 0x1805C75C4
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_34ebce22809cd42e01fc29a1ba3fc875_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_34ebce22809cd42e01fc29a1ba3fc875_@@@Z @ 0x1805C74B4 (--$Enumerate@U_GUID@@_NV_lambda_34ebce22809cd42e01fc29a1ba3fc875_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     sub_1805C7850 @ 0x1805C7850 (sub_1805C7850.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5479f12adb9bb72734069beed895b950_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a2;
  return (unsigned __int8)sub_1805C7850(*v2, &v4) != 0;
}
