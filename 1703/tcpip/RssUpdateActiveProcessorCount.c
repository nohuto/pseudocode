/*
 * XREFs of RssUpdateActiveProcessorCount @ 0x1C020F2CC
 * Callers:
 *     RssControlAddInterface @ 0x1C0203E30 (RssControlAddInterface.c)
 * Callees:
 *     RssQueryPortProcessorInfo @ 0x1C0203980 (RssQueryPortProcessorInfo.c)
 */

void __fastcall RssUpdateActiveProcessorCount(__int64 a1)
{
  unsigned __int8 v1; // al
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  P = 0LL;
  if ( (int)RssQueryPortProcessorInfo(a1, 0LL, &P) >= 0 )
  {
    v1 = 64;
    if ( *((_DWORD *)P + 6) < 0x40u )
      v1 = *((_DWORD *)P + 6);
    _InterlockedExchange(&RssProcessorCountActive, v1);
    ExFreePoolWithTag(P, 0x67737352u);
  }
}
