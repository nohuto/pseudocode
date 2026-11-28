/*
 * XREFs of NtfsLocateEaByName @ 0x1C00B31F0
 * Callers:
 *     NtfsBuildEaList @ 0x1C00AE404 (NtfsBuildEaList.c)
 *     NtfsQueryEaUserEaList @ 0x1C00B3038 (NtfsQueryEaUserEaList.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLocateEaByName(__int64 a1, unsigned int a2, const STRING *a3, unsigned int *a4)
{
  __int64 v8; // rdi
  unsigned int v9; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
    return 0;
  *a4 = 0;
  while ( 1 )
  {
    v8 = a1 + *a4;
    RtlInitString(&DestinationString, (PCSZ)(v8 + 8));
    if ( !RtlCompareString(a3, &DestinationString, 1u) )
      break;
    v9 = *(_DWORD *)v8;
    if ( !*(_DWORD *)v8 )
      v9 = (*(unsigned __int16 *)(v8 + 6) + *(unsigned __int8 *)(v8 + 5) + 12) & 0xFFFFFFFC;
    *a4 += v9;
    if ( *a4 >= a2 )
      return 0;
  }
  return 1;
}
