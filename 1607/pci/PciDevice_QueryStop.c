/*
 * XREFs of PciDevice_QueryStop @ 0x1C004A4D0
 * Callers:
 *     <none>
 * Callees:
 *     PciCanDisableDevice @ 0x1C00087A8 (PciCanDisableDevice.c)
 *     PciBeginStateTransition @ 0x1C002FDB0 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciDevice_QueryStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edi

  if ( *(_DWORD *)(a3 + 16) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 12) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 20) )
    return 2147483665LL;
  v4 = *(_QWORD *)(a3 + 1432);
  if ( (v4 & 4) != 0 )
    return 2147483665LL;
  if ( (v4 & 0x10) != 0
    || (*(_BYTE *)(a3 + 1448) & 1) != 0
    || (PciSystemWideHackFlags & 1) != 0 && (unsigned __int8)(*(_BYTE *)(a3 + 44) - 1) <= 1u
    || (unsigned int)PciCanDisableDevice(a3) == 2 )
  {
    return 3221225488LL;
  }
  result = PciBeginStateTransition(v6, 3LL, v7);
  v8 = result;
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a3 + 845) && *(_DWORD *)(a3 + 1028) < KeQueryActiveProcessorCountEx(0xFFFFu) )
      return 281LL;
    else
      return v8;
  }
  return result;
}
