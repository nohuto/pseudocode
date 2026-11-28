/*
 * XREFs of Ipv6pUpdatePrefixBasedAddress @ 0x1C0199A2C
 * Callers:
 *     IppNotifyRouteChangeAtPassive @ 0x1C0002EE0 (IppNotifyRouteChangeAtPassive.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0197A78 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C006C004 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 */

void __fastcall Ipv6pUpdatePrefixBasedAddress(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rdx
  char v4; // al
  __int64 v5; // r10
  int v6; // r11d
  unsigned int v7; // r9d
  unsigned int v8; // eax
  unsigned int v9; // r9d
  unsigned int v10; // ecx

  v3 = (_BYTE *)(a2 + 4);
  if ( *v3 != 0xFE || (v3[1] & 0xC0) != 0x80 )
  {
    v4 = *(_BYTE *)(a1 + 28);
    if ( (v4 & 2) != 0 && !*(_QWORD *)(a1 + 144) && (v4 & 8) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 48);
      v6 = *(unsigned __int8 *)(a2 + 20);
      if ( v6 + *(unsigned __int8 *)(*(_QWORD *)(v5 + 40) + 11LL) == 128 )
      {
        v7 = *(_DWORD *)(a1 + 100);
        v8 = -1;
        if ( v7 == -1 )
          v9 = -1;
        else
          v9 = v7 >> 1;
        v10 = *(_DWORD *)(a1 + 104);
        if ( v10 != -1 )
          v8 = v10 >> 1;
        Ipv6pUpdateAutoConfiguredAddressesUnderLock(
          (PRTL_AVL_TABLE *)v5,
          (__int64)v3,
          v6,
          v9,
          v8,
          1,
          (void *)&in6addr_any);
      }
    }
  }
}
