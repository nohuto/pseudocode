/*
 * XREFs of ?Shutdown@CCollapsibleDeviceList@@QEAAXXZ @ 0x1805BDCF4
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805B76E0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1803F56F8 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 */

void __fastcall CCollapsibleDeviceList::Shutdown(CCollapsibleDeviceList *this, void *a2)
{
  __int64 v3; // rcx
  DirectUI *v4; // rdi
  void *v5; // rdx

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  v4 = (DirectUI *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      *((_QWORD *)this + 1),
      a2);
    DirectUI::HFree(v4, v5);
    *((_QWORD *)this + 1) = 0LL;
  }
}
