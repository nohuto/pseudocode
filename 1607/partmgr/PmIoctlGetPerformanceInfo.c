/*
 * XREFs of PmIoctlGetPerformanceInfo @ 0x1C0016244
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     PmPerfCounterQuery @ 0x1C00162F0 (PmPerfCounterQuery.c)
 *     PmWmiCounterEnable @ 0x1C0019820 (PmWmiCounterEnable.c)
 */

__int64 __fastcall PmIoctlGetPerformanceInfo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rdi
  _DWORD *v6; // rsi

  v2 = a2[23];
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 16) < 8u )
  {
    return (unsigned int)-1073741820;
  }
  else
  {
    v6 = (_DWORD *)a2[3];
    if ( *v6 == 8 && (int)v6[1] < 2 )
    {
      if ( *(_DWORD *)(v2 + 8) < 0x58u )
      {
        return (unsigned int)-1073741789;
      }
      else
      {
        if ( !*(_BYTE *)(v4 + 440) )
        {
          v3 = PmWmiCounterEnable(v4 + 456);
          if ( v3 < 0 )
            return (unsigned int)v3;
          *(_BYTE *)(v4 + 440) = 1;
        }
        PmPerfCounterQuery(*(PVOID *)(v4 + 456));
        a2[7] = 88LL;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v3;
}
