/*
 * XREFs of IppForwardingAllowed @ 0x1C0003664
 * Callers:
 *     IppForwardPackets @ 0x1C00035E0 (IppForwardPackets.c)
 * Callees:
 *     <none>
 */

char __fastcall IppForwardingAllowed(__int64 a1, __int64 a2, __int64 a3, char a4, _DWORD *a5)
{
  char v5; // r10

  v5 = *(_BYTE *)(a2 + 400);
  if ( (v5 & 0x10) == 0 )
    goto LABEL_7;
  if ( !*(_WORD *)(*(_QWORD *)(a3 + 8) + 320LL) )
  {
    if ( !a4 || !*(_DWORD *)(a1 + 17596) )
      return 1;
LABEL_7:
    if ( (*(_BYTE *)(a3 + 176) & 0x10) != 0 )
    {
      if ( (v5 & 0x20) != 0 )
        return 1;
    }
    else if ( (v5 & 0x40) != 0 && **(_DWORD **)(a3 + 208) == 1634496585 )
    {
      return 1;
    }
    if ( (v5 & 0x10) != 0 && a4 && *(_DWORD *)(a1 + 17596) && **(_DWORD **)(a3 + 208) != 1634496585 )
      *a5 = 11;
    else
      *a5 = 2;
    return 0;
  }
  *a5 = 130;
  return 0;
}
