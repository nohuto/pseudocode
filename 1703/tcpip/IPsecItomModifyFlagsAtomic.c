/*
 * XREFs of IPsecItomModifyFlagsAtomic @ 0x1C0083360
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00831D0 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0225BD0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0226620 (IPsecStartOffloadHeurestics.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPsecItomModifyFlagsAtomic(signed __int32 *a1, int a2, char a3)
{
  signed __int32 v4; // eax
  int v5; // edx
  signed __int32 v6; // ett
  signed __int32 v8; // ett

  _m_prefetchw(a1);
  v4 = *a1;
  if ( a3 )
  {
    do
    {
      v8 = v4;
      v4 = _InterlockedCompareExchange(a1, a2 | v4, v4);
    }
    while ( v8 != v4 );
  }
  else
  {
    v5 = ~a2;
    do
    {
      v6 = v4;
      v4 = _InterlockedCompareExchange(a1, v5 & v4, v4);
    }
    while ( v6 != v4 );
  }
  return (v4 & a2) != 0;
}
