/*
 * XREFs of QimIsEndpointQoSContextEmpty @ 0x1C00B2F54
 * Callers:
 *     QimClearEQoSProfileFromQimContext @ 0x1C00B2F14 (QimClearEQoSProfileFromQimContext.c)
 *     QimInspectAssociateQoS @ 0x1C01476E4 (QimInspectAssociateQoS.c)
 * Callees:
 *     <none>
 */

bool __fastcall QimIsEndpointQoSContextEmpty(__int64 a1)
{
  _QWORD *v1; // rax
  int v2; // ecx
  bool result; // al

  v1 = *(_QWORD **)(a1 + 24);
  result = 0;
  if ( !*v1 )
  {
    v2 = *(_DWORD *)(a1 + 16) & 0x20;
    if ( !v2 && !v1[1] && !v1[2] )
      return 1;
    if ( v2 && !v1[1] )
      return 1;
  }
  return result;
}
