/*
 * XREFs of IppInspectFillReceiveIcmpErrorCmsg @ 0x1C0177218
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C007C838 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectFillReceiveIcmpErrorCmsg(int a1, __int64 a2, __int64 *a3, int *a4)
{
  int v4; // r11d
  __int64 v5; // r10
  bool v7; // zf

  v4 = *a4;
  v5 = *a3;
  if ( (unsigned int)*a4 < 0x20 )
    return 3221225507LL;
  *(_DWORD *)(v5 + 8) = a1;
  *(_DWORD *)(v5 + 12) = 75;
  *(_QWORD *)v5 = 28LL;
  *(_BYTE *)(v5 + 24) = *(_BYTE *)(a2 + 152);
  *(_BYTE *)(v5 + 25) = *(_BYTE *)(a2 + 153);
  if ( a1 )
  {
    *(_DWORD *)(v5 + 16) = 58;
    v7 = *(_BYTE *)(a2 + 152) == 2;
  }
  else
  {
    *(_DWORD *)(v5 + 16) = 1;
    if ( *(_BYTE *)(a2 + 152) != 3 )
    {
LABEL_9:
      *(_DWORD *)(v5 + 20) = 0;
      goto LABEL_10;
    }
    v7 = *(_BYTE *)(a2 + 153) == 4;
  }
  if ( !v7 )
    goto LABEL_9;
  *(_DWORD *)(v5 + 20) = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 158), 8);
LABEL_10:
  *a3 += 32LL;
  *a4 = v4 - 32;
  return 0LL;
}
