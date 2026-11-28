/*
 * XREFs of NtfsTelemetryFailedMountDataCompare @ 0x1C0047530
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C002A140 (memcmp.c)
 */

__int64 __fastcall NtfsTelemetryFailedMountDataCompare(_RTL_AVL_TABLE *a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  int v5; // eax
  int v7; // eax
  int v8; // ecx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx

  v5 = memcmp(a2, a3, 0x10uLL);
  if ( v5 < 0 )
    return 0LL;
  if ( v5 > 0 )
    return 1LL;
  v7 = *((_DWORD *)a2 + 6);
  v8 = *((_DWORD *)a3 + 6);
  if ( v7 < v8 )
    return 0LL;
  if ( v7 > v8 )
    return 1LL;
  v9 = a2[2];
  v10 = a3[2];
  if ( v10 > v9 )
    return 0LL;
  return 2 - (unsigned int)(v10 < v9);
}
