/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@1@@Z @ 0x18054A9E8
 * Callers:
 *     ?OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BB00 (-OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@XZ @ 0x180064010 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V-$al.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>::_Buynode<std::pair<_GUID,enum Windows::Networking::UX::NetworkMediaType>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = std::_Tree_buy<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (_QWORD *)-28LL )
    {
      *(_OWORD *)((char *)result + 28) = *(_OWORD *)a2;
      *((_DWORD *)result + 11) = *(_DWORD *)(a2 + 16);
    }
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(result);
    throw;
  }
  return result;
}
