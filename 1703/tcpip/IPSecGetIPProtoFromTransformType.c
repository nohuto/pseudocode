/*
 * XREFs of IPSecGetIPProtoFromTransformType @ 0x1C017E6F4
 * Callers:
 *     IPSecCheckReplayWindowSa @ 0x1C021AB74 (IPSecCheckReplayWindowSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPProtoFromTransformType(int a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 == 1 )
  {
    return 51;
  }
  else if ( (unsigned int)(a1 - 2) <= 2 )
  {
    return 50;
  }
  return v1;
}
