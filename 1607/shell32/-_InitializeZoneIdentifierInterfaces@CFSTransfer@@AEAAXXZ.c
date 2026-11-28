/*
 * XREFs of ?_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ @ 0x180458F34
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x18017BE4C (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSTransfer::_InitializeZoneIdentifierInterfaces(LPVOID *this)
{
  _QWORD *v1; // rdi

  v1 = this + 20;
  if ( CoCreateInstance(&CLSID_PersistentZoneIdentifier, 0LL, 1u, &GUID_cd45f185_1b21_48e2_967b_ead743a8914e, this + 20) >= 0 )
    (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v1)(
      *v1,
      &GUID_0000010b_0000_0000_c000_000000000046,
      (char *)this + 152);
}
