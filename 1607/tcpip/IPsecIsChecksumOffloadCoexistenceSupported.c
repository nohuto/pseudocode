/*
 * XREFs of IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C017A45C
 * Callers:
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C0209CD8 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C00ACF58 (IPSecDeRefItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0206584 (IPSecFindAndRefUpInterface.c)
 *     IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable @ 0x1C0206614 (IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable.c)
 *     IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable @ 0x1C0206628 (IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable.c)
 */

bool __fastcall IPsecIsChecksumOffloadCoexistenceSupported(__int64 a1, __int64 a2)
{
  __int16 v2; // di
  bool v3; // bl
  __int64 v4; // rax
  _BOOL8 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v2 = a2;
  v3 = 0;
  v4 = IPSecFindAndRefUpInterface(a1, a2, &v8);
  v6 = v8;
  if ( !v4 )
  {
    if ( v2 == 6 )
    {
      v3 = (unsigned __int8)IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable(v8) != 0;
    }
    else if ( v2 == 17 )
    {
      v5 = (unsigned __int8)IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable(v8) != 0;
      v3 = v5;
    }
  }
  if ( v6 )
    IPSecDeRefItomIf(v5, (__int64)&v8);
  return v3;
}
