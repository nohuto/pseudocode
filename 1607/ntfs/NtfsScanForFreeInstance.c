/*
 * XREFs of NtfsScanForFreeInstance @ 0x1C01794FC
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsScanForFreeInstance(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  unsigned int v7; // edx
  unsigned __int16 v8; // si
  __int64 v9; // rcx
  unsigned __int16 *i; // r9
  __int64 v12; // r10
  unsigned int v13; // ecx
  unsigned __int16 v14; // r8
  unsigned __int16 *v15; // r11
  __int64 v16; // rcx
  __int64 v17; // rbp
  _WORD v18[128]; // [rsp+30h] [rbp-128h] BYREF

  v3 = 0;
  v4 = a3 + *(unsigned __int16 *)(a3 + 20);
  v7 = 0;
  v8 = -1;
  if ( *(_DWORD *)v4 == -1 )
    return 0LL;
  do
  {
    if ( v7 >= 0x80 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 219952, v4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28800035B30LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 219952LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219952LL);
    }
    v9 = v7++;
    v18[v9] = *(_WORD *)(v4 + 14);
    v4 += *(unsigned int *)(v4 + 4);
    if ( v4 < a3 || v4 >= a3 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
    {
      v17 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 219960, v4, v17, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035B38LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 219960LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v17, 0, 219960LL);
    }
  }
  while ( *(_DWORD *)v4 != -1 );
  if ( !v7 )
    return 0LL;
  if ( v7 == 1 )
    return !v18[0];
  for ( i = v18; ; ++i )
  {
    v12 = v3 + 1;
    v13 = v12;
    v14 = v18[v3];
    if ( (unsigned int)v12 < v7 )
    {
      v15 = &v18[v12];
      do
      {
        if ( *v15 < v14 )
        {
          v14 = *v15;
          v3 = v13;
        }
        ++v13;
        ++v15;
      }
      while ( v13 < v7 );
    }
    if ( v8 + 1 != v14 )
      break;
    v8 = v14;
    v16 = v3;
    v3 = v12;
    v18[v16] = *i;
    *i = v14;
    if ( (unsigned int)v12 >= v7 )
      return (unsigned __int16)v7;
  }
  return (unsigned int)v8 + 1;
}
