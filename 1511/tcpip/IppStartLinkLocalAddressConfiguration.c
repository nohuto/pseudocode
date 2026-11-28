/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1C008D968
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C008D480 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C008DA00 (Ipv4pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int64 v6; // r8
  unsigned int v7; // ecx

  v3 = a1[132];
  v4 = 0;
  if ( v3 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, __int64, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 120LL)
                                                                               + 112LL))(
             a1,
             *(_QWORD *)(*(_QWORD *)a1 + 120LL),
             a3,
             a1);
  }
  else if ( v3 == 1 )
  {
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v7 = v6 + a1[133];
    if ( !v7 )
      v7 = 1;
    a1[134] = v7;
    IppTimerUpdateNextExpirationTick(v6, v7);
  }
  return v4;
}
