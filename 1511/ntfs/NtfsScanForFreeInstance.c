/*
 * XREFs of NtfsScanForFreeInstance @ 0x1C0184830
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsScanForFreeInstance(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r10
  unsigned int v6; // r9d
  unsigned __int16 v7; // si
  __int64 v8; // rcx
  unsigned __int16 *i; // r8
  __int64 v11; // r10
  unsigned int v12; // ecx
  unsigned __int16 v13; // dx
  unsigned __int16 *v14; // r11
  __int64 v15; // rcx
  int v16; // esi
  _WORD v17[128]; // [rsp+30h] [rbp-128h] BYREF

  v3 = 0;
  v4 = a3 + *(unsigned __int16 *)(a3 + 20);
  v6 = 0;
  v7 = -1;
  if ( *(_DWORD *)v4 == -1 )
    return 0LL;
  do
  {
    v8 = v6++;
    v17[v8] = *(_WORD *)(v4 + 14);
    v4 += *(unsigned int *)(v4 + 4);
    if ( v4 < a3 || v4 >= a3 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL) )
    {
      v16 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 219409, v6, a2 + 8, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035911LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 219409);
      NtfsRaiseStatusInternal(a1, -1073741566, v16, 0, 219409LL);
    }
  }
  while ( *(_DWORD *)v4 != -1 );
  if ( !v6 )
    return 0LL;
  if ( v6 == 1 )
    return !v17[0];
  for ( i = v17; ; ++i )
  {
    v11 = v3 + 1;
    v12 = v11;
    v13 = v17[v3];
    if ( (unsigned int)v11 < v6 )
    {
      v14 = &v17[v11];
      do
      {
        if ( *v14 < v13 )
        {
          v13 = *v14;
          v3 = v12;
        }
        ++v12;
        ++v14;
      }
      while ( v12 < v6 );
    }
    if ( v7 + 1 != v13 )
      break;
    v7 = v13;
    v15 = v3;
    v3 = v11;
    v17[v15] = *i;
    *i = v13;
    if ( (unsigned int)v11 >= v6 )
      return (unsigned __int16)v6;
  }
  return (unsigned int)v7 + 1;
}
