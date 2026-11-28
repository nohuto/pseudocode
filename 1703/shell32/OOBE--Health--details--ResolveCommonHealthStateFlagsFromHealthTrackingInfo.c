/*
 * XREFs of OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x18044E8F4
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18044E114 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo(_BYTE *a1)
{
  __int64 result; // rax

  result = *a1 != 0;
  if ( a1[1] )
    result |= 2uLL;
  if ( a1[26] )
    result |= 0x800000uLL;
  if ( a1[2] )
    result |= 4uLL;
  if ( a1[4] )
    result |= 8uLL;
  if ( a1[6] )
    result |= 0x10uLL;
  if ( a1[22] )
    result |= 0x20uLL;
  if ( a1[23] )
    result |= 0x20000uLL;
  if ( a1[8] )
    result |= 0x40uLL;
  if ( a1[9] )
    result |= 0x400000uLL;
  if ( a1[10] )
    result |= 0x80uLL;
  if ( a1[11] )
    result |= 0x100uLL;
  if ( a1[12] )
    result |= 0x200uLL;
  if ( a1[19] )
    result |= 0x40000uLL;
  if ( a1[18] )
    result |= 0x400uLL;
  if ( a1[13] )
    result |= 0x800uLL;
  if ( a1[14] )
    result |= 0x1000uLL;
  if ( a1[15] )
    result |= 0x2000uLL;
  if ( a1[16] )
    result |= 0x4000uLL;
  if ( a1[17] )
    result |= 0x8000uLL;
  if ( a1[25] )
    result |= 0x200000uLL;
  if ( a1[24] )
    result |= 0x80000uLL;
  if ( a1[20] )
    result |= 0x100000uLL;
  if ( a1[21] )
    return result | 0x10000;
  return result;
}
