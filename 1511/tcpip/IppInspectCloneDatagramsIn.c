/*
 * XREFs of IppInspectCloneDatagramsIn @ 0x1C0084804
 * Callers:
 *     IppProcessDeliverList @ 0x1C003DAC0 (IppProcessDeliverList.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall IppInspectCloneDatagramsIn(__int64 a1, __int64 a2)
{
  char v2; // al
  _DWORD *result; // rax

  v2 = *(_BYTE *)(a1 + 17);
  if ( (v2 & 1) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x2000000u;
  else
    *(_DWORD *)(a2 + 136) &= ~0x2000000u;
  if ( (v2 & 2) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x100000u;
  else
    *(_DWORD *)(a2 + 136) &= ~0x100000u;
  if ( (v2 & 4) != 0 )
  {
    result = (_DWORD *)WfpNblInfoGet(a2);
    if ( result )
      *result |= 1u;
  }
  else
  {
    result = (_DWORD *)WfpNblInfoGet(a2);
    if ( result )
      *result &= ~1u;
  }
  return result;
}
