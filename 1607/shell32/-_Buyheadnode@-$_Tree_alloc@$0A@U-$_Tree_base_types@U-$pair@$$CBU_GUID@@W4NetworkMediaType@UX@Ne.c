/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@XZ @ 0x180063FB8
 * Callers:
 *     ??0NetworkUXManagerClient@Environment@SystemSettings@@QEAA@XZ @ 0x18006329C (--0NetworkUXManagerClient@Environment@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801B0FD0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>>::_Buyheadnode()
{
  _QWORD *result; // rax

  result = DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *result = result;
    if ( result != (_QWORD *)-8LL )
      result[1] = result;
    if ( result != (_QWORD *)-16LL )
      result[2] = result;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(result);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
