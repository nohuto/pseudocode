/*
 * XREFs of ??_GUDPTableItem@CHX_MTF_DS@@QEAAPEAXI@Z @ 0x1802343D8
 * Callers:
 *     _std::shared_ptr_CHX_MTF_DS::UDPTableItem_::_Resetp_CHX_MTF_DS::UDPTableItem__::_1_::catch$1 @ 0x180232804 (_std--shared_ptr_CHX_MTF_DS--UDPTableItem_--_Resetp_CHX_MTF_DS--UDPTableItem__--_1_--catch$1.c)
 *     ?_Destroy@?$_Ref_count@UUDPTableItem@CHX_MTF_DS@@@std@@EEAAXXZ @ 0x180235890 (-_Destroy@-$_Ref_count@UUDPTableItem@CHX_MTF_DS@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x180235FCC (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
CHX_MTF_DS::UDPTableItem *__fastcall CHX_MTF_DS::UDPTableItem::`scalar deleting destructor'(
        CHX_MTF_DS::UDPTableItem *this)
{
  CHX_MTF_DS::UdpFileMapping *v2; // rbx

  *((_QWORD *)this + 1) = *(_QWORD *)this;
  v2 = (CHX_MTF_DS::UDPTableItem *)((char *)this + 24);
  CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UDPTableItem *)((char *)this + 24));
  *(_QWORD *)v2 = &CHX_MTF_DS::UdpFileMapping::`vftable';
  CHX_MTF_DS::UdpFileMapping::Dispose(v2);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)this);
  operator delete(this);
  return this;
}
