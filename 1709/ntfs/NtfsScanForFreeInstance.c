/*
 * XREFs of NtfsScanForFreeInstance @ 0x1C01AD48C
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsScanForFreeInstance(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r10
  unsigned int v6; // r9d
  int v7; // r11d
  __int64 v8; // rcx
  unsigned __int16 *i; // r8
  __int64 v11; // r10
  unsigned int v12; // ecx
  unsigned __int16 v13; // dx
  unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  int v16; // esi
  _WORD v17[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = 0;
  v4 = a3 + *(unsigned __int16 *)(a3 + 20);
  v6 = 0;
  v7 = 0xFFFF;
  if ( *(_DWORD *)v4 == -1 )
    return 0LL;
  do
  {
    v8 = v6++;
    v17[v8] = *(_WORD *)(v4 + 14);
    v4 += *(unsigned int *)(v4 + 4);
    if ( v4 < a3 || v4 >= a3 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
    {
      v16 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220529, v6, a2 + 8, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035D71LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220529LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v16, 0, 220529LL);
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
    if ( (_WORD)v7 + 1 != v13 )
      break;
    v7 = v13;
    v15 = v3;
    v3 = v11;
    v17[v15] = *i;
    *i = v13;
    if ( (unsigned int)v11 >= v6 )
      return (unsigned __int16)v6;
  }
  return (unsigned int)(v7 + 1);
}
