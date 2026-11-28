/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITabletModeAvailabilityChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180010A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModeAvailabilityChangeListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  *a3 = 0LL;
  if ( (*(_QWORD *)a2 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (*(_DWORD *)a2 != 784793260
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_2ec6feac_b62e_4499_a136_ffcba5e05f0b.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_2ec6feac_b62e_4499_a136_ffcba5e05f0b.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_2ec6feac_b62e_4499_a136_ffcba5e05f0b.Data4[4]) )
  {
    return 2147500034LL;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
