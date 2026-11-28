/*
 * XREFs of IppForwardingAllowed @ 0x1C01530B8
 * Callers:
 *     IppForwardPackets @ 0x1C0152CC4 (IppForwardPackets.c)
 * Callees:
 *     <none>
 */

char __fastcall IppForwardingAllowed(__int64 a1, __int64 a2, __int64 a3, char a4, _DWORD *a5)
{
  char v5; // dl

  if ( !*(_WORD *)(*(_QWORD *)(a3 + 8) + 320LL) )
  {
    v5 = *(_BYTE *)(a2 + 392);
    if ( (v5 & 0x10) != 0 && (!a4 || !*(_DWORD *)(a1 + 17456)) )
      return 1;
    if ( (*(_BYTE *)(a3 + 176) & 0x10) != 0 )
    {
      if ( (v5 & 0x20) != 0 )
        return 1;
    }
    else if ( (v5 & 0x40) != 0 && **(_DWORD **)(a3 + 208) == 1634496585 )
    {
      return 1;
    }
    if ( (v5 & 0x10) != 0 && a4 && *(_DWORD *)(a1 + 17456) && **(_DWORD **)(a3 + 208) != 1634496585 )
      *a5 = 11;
    else
      *a5 = 2;
    return 0;
  }
  *a5 = 130;
  return 0;
}
