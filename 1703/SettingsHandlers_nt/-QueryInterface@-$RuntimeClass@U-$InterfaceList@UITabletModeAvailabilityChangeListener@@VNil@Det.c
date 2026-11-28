/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITabletModeAvailabilityChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180013500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModeAvailabilityChangeListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  int v4; // eax

  v3 = 0;
  *a3 = 0LL;
  if ( *(_QWORD *)a2 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    if ( *a2 == 784793260
      && a2[1] == *(_DWORD *)&GUID_2ec6feac_b62e_4499_a136_ffcba5e05f0b.Data2
      && a2[2] == *(_DWORD *)GUID_2ec6feac_b62e_4499_a136_ffcba5e05f0b.Data4
      && a2[3] == *(_DWORD *)&GUID_2ec6feac_b62e_4499_a136_ffcba5e05f0b.Data4[4] )
    {
      v4 = 1;
      *a3 = a1;
    }
    else
    {
      v4 = 0;
    }
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    else
      return (unsigned int)-2147467262;
  }
  return v3;
}
