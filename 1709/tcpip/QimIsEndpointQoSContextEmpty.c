/*
 * XREFs of QimIsEndpointQoSContextEmpty @ 0x1C015B1E0
 * Callers:
 *     QimClearEQoSProfileFromQimContext @ 0x1C015AF14 (QimClearEQoSProfileFromQimContext.c)
 *     QimInspectAssociateQoS @ 0x1C015AF8C (QimInspectAssociateQoS.c)
 * Callees:
 *     <none>
 */

char __fastcall QimIsEndpointQoSContextEmpty(__int64 a1)
{
  _QWORD *v1; // rdx

  v1 = *(_QWORD **)(a1 + 24);
  if ( *v1 )
    return 0;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
  {
    if ( v1[1] )
      return 0;
  }
  else if ( v1[1] || v1[2] )
  {
    return 0;
  }
  return 1;
}
