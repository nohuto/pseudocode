/*
 * XREFs of AlepComputeRedirectRecordSignature @ 0x1C014D780
 * Callers:
 *     AleHasRedirectRecordForFlow @ 0x1C014C380 (AleHasRedirectRecordForFlow.c)
 *     AlepCreateRedirectRecord @ 0x1C014D7B8 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 */

__int64 __fastcall AlepComputeRedirectRecordSignature(unsigned __int8 *a1)
{
  unsigned int v1; // eax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = 16;
  if ( *(_WORD *)a1 == 23 )
    v1 = 28;
  WfpUpdateHash(a1, v1, &v3);
  return v3;
}
