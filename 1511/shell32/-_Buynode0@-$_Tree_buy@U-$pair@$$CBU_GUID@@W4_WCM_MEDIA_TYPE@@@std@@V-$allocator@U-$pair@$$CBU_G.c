/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@XZ @ 0x18002FB7C
 * Callers:
 *     ??$_Buynode@AEAU?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@1@AEAU?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@1@@Z @ 0x18002FBE0 (--$_Buynode@AEAU-$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@W4_WCM_.c)
 *     ??$_Buynode@U?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@1@@Z @ 0x18056F9FC (--$_Buynode@U-$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@W4_WCM_MED.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180173860 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>::_Buynode0(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *v3; // rdx

  v3 = DirectUI::HAllocAndZero((DirectUI *)0x30, a2);
  if ( !v3 )
    std::_Xbad_alloc();
  try
  {
    *v3 = *a1;
    if ( v3 != (_QWORD *)-8LL )
      v3[1] = *a1;
    if ( v3 != (_QWORD *)-16LL )
      v3[2] = *a1;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(v3);
    throw;
  }
  return v3;
}
