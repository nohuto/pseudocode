/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1C00057F8
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C0006450 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C0006800 (Ipv4pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int64 v7; // r8
  unsigned int v8; // ecx

  v3 = a1[134];
  v4 = 0;
  if ( v3 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, __int64, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL)
                                                                               + 112LL))(
             a1,
             *(_QWORD *)(*(_QWORD *)a1 + 40LL),
             a3,
             a1);
  }
  else if ( v3 == 1 )
  {
    v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v8 = v7 + a1[135];
    if ( !v8 )
      v8 = 1;
    a1[136] = v8;
    IppTimerUpdateNextExpirationTick((unsigned int)v7, v8);
  }
  return v4;
}
