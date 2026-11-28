/*
 * XREFs of IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1C01EE5F8
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01690F0 (IpSecNLFramedPacketIndication.c)
 *     IPsecCalculateSaOverHead @ 0x1C01EE6F4 (IPsecCalculateSaOverHead.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetOverheadEstimateFromSessionAndHeaderInfo(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  _DWORD *v4; // rax

  v3 = 0;
  if ( (_DWORD)a2 )
  {
    v4 = (_DWORD *)(a3 + 4);
    a2 = (unsigned int)a2;
    do
    {
      v3 += *v4;
      v4 += 2;
      --a2;
    }
    while ( a2 );
  }
  return (unsigned int)(v3 + *(_DWORD *)(a1 + 16));
}
