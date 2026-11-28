/*
 * XREFs of PmIoctlGetPerformanceInfo @ 0x1C0013C40
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     PmPerfCounterQuery @ 0x1C0013FB0 (PmPerfCounterQuery.c)
 *     PmWmiCounterEnable @ 0x1C0014E50 (PmWmiCounterEnable.c)
 */

__int64 __fastcall PmIoctlGetPerformanceInfo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // r14d
  __int64 v4; // rbp
  _DWORD *v6; // rbx
  __int64 result; // rax

  v2 = a2[23];
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 16) < 8u )
    return 3221225476LL;
  v6 = (_DWORD *)a2[3];
  if ( *v6 != 8 )
    return 3221225485LL;
  if ( (int)v6[1] >= 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(v2 + 8) < 0x58u )
    return 3221225507LL;
  if ( *(_BYTE *)(v4 + 392) )
    goto LABEL_6;
  result = PmWmiCounterEnable(v4 + 408);
  v3 = result;
  if ( (int)result >= 0 )
  {
    *(_BYTE *)(v4 + 392) = 1;
LABEL_6:
    PmPerfCounterQuery(*(PVOID *)(v4 + 408));
    result = v3;
    a2[7] = 88LL;
  }
  return result;
}
