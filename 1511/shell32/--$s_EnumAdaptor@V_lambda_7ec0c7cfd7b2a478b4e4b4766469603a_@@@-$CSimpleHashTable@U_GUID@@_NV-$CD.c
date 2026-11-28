/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_@@AEBU_GUID@@AEA_N@Z @ 0x1805C8010
 * Callers:
 *     ?DisplaceItemsFromRect@CPushDownDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C81B0 (-DisplaceItemsFromRect@CPushDownDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     sub_1805C8044 @ 0x1805C8044 (sub_1805C8044.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = *a2;
  return (unsigned __int8)sub_1805C8044(*v2, &v4) != 0;
}
