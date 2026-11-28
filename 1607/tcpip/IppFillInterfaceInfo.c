/*
 * XREFs of IppFillInterfaceInfo @ 0x1C015DCC4
 * Callers:
 *     IppGetInterfaceList @ 0x1C015DDE4 (IppGetInterfaceList.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

char *__fastcall IppFillInterfaceInfo(__int64 a1, void **a2, _DWORD *a3)
{
  char *result; // rax
  char *v7; // rdi
  IN_ADDR *v8; // rbx
  _BYTE v9[32]; // [rsp+20h] [rbp-68h] BYREF

  memset(v9, 0, sizeof(v9));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v9);
    v7 = result;
    if ( !result )
      break;
    if ( *((int *)result + 8) >= 3 )
    {
      if ( *a3 < 0x4Cu )
        return (char *)3221225507LL;
      v8 = (IN_ADDR *)*a2;
      memset(*a2, 0, 0x4CuLL);
      v8[1].S_un.S_un_w.s_w1 = 2;
      v8[2] = ***((IN_ADDR ***)v7 - 7);
      v8[13].S_un.S_un_w.s_w1 = 2;
      v8[14].S_un.S_addr = _byteswap_ulong(~(0xFFFFFFFFuLL >> *((_DWORD *)v7 + 21)));
      switch ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL) )
      {
        case 1:
          v8->S_un.S_addr = 4;
          break;
        case 2:
          v8->S_un.S_addr = 2;
          v8[7].S_un.S_un_w.s_w1 = 2;
          v8[8] = in4addr_broadcast;
          break;
        case 3:
          v8->S_un.S_addr = 8;
          break;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
        v8->S_un.S_addr |= 0x10u;
      if ( *(_DWORD *)(a1 + 32) )
        v8->S_un.S_addr |= 1u;
      *a2 = (char *)*a2 + 76;
      *a3 -= 76;
    }
  }
  return result;
}
