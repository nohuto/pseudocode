/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@XZ @ 0x180064010
 * Callers:
 *     ??$_Buynode@AEAU?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@1@AEAU?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@1@@Z @ 0x180064074 (--$_Buynode@AEAU-$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@-$_Tree_buy@U-$p.c)
 *     ??$_Buynode@U?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@1@@Z @ 0x18054A9E8 (--$_Buynode@U-$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@-$_Tree_buy@U-$pair.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801B0FD0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>::_Buynode0(
        _QWORD *a1)
{
  _QWORD *v2; // rdx

  v2 = DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = *a1;
    if ( v2 != (_QWORD *)-8LL )
      v2[1] = *a1;
    if ( v2 != (_QWORD *)-16LL )
      v2[2] = *a1;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(v2);
    throw;
  }
  return v2;
}
