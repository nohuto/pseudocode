/*
 * XREFs of AleCalculateRedirectRecordsBufferSize @ 0x1C014BF48
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00124CC (WfpAleProcessSocketOption.c)
 *     IppGetAncillaryDataLength @ 0x1C0075680 (IppGetAncillaryDataLength.c)
 *     AleQueryConnectionSioFormatRedirectRecords @ 0x1C014CE70 (AleQueryConnectionSioFormatRedirectRecords.c)
 * Callees:
 *     WfpSizeTAdd @ 0x1C00B30CC (WfpSizeTAdd.c)
 */

__int64 __fastcall AleCalculateRedirectRecordsBufferSize(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 i; // [rsp+30h] [rbp+8h] BYREF

  v4 = 8LL;
  for ( i = 8LL; ; v4 = i )
  {
    v5 = WfpSizeTAdd(v4, 408LL, &i);
    if ( v5 )
      break;
    v6 = a1[42];
    if ( v6 )
    {
      v5 = WfpSizeTAdd(i, (v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL, &i);
      if ( v5 )
        break;
    }
    if ( !a1[4] )
    {
      v5 = WfpSizeTAdd(i, *(unsigned __int16 *)(a1[5] + 2LL) + 4LL, &i);
      if ( v5 )
        break;
    }
    a1 = (_QWORD *)a1[4];
    if ( !a1 )
    {
      *a2 = i;
      return v5;
    }
  }
  return v5;
}
