/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18054C998
 * Callers:
 *     ?OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BB00 (-OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BCC4 (-OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        const void *a3)
{
  __int64 *v3; // rsi
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0((char *)v7 + 28, a3, 0x10uLL) >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v6 == v3 || memcmp_0(a3, (char *)v6 + 28, 0x10uLL) < 0 )
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
