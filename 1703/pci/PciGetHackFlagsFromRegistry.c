/*
 * XREFs of PciGetHackFlagsFromRegistry @ 0x1C00040A0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetHackFlagsFromRegistry(__int64 a1, _QWORD *a2)
{
  _WORD *DeferredContext; // r8
  __int64 v3; // r10
  unsigned int v6; // r11d
  __int16 v7; // ax
  __int64 result; // rax
  __int16 v9; // di
  char v10; // dl
  unsigned int v11; // ecx

  DeferredContext = WPP_MAIN_CB.Dpc.DeferredContext;
  v3 = 0LL;
  v6 = 0;
  v7 = *(_WORD *)WPP_MAIN_CB.Dpc.DeferredContext;
  if ( *(_WORD *)WPP_MAIN_CB.Dpc.DeferredContext != 0xFFFF )
  {
    v9 = *(_WORD *)(a1 + 34);
    do
    {
      if ( DeferredContext[1] != v9 || v7 != *(_WORD *)(a1 + 32) )
        goto LABEL_15;
      v10 = *((_BYTE *)DeferredContext + 17);
      v11 = 1;
      if ( (v10 & 2) != 0 )
      {
        if ( *((_BYTE *)DeferredContext + 16) != *(_BYTE *)(a1 + 36) )
          goto LABEL_15;
        v11 = 3;
      }
      if ( (v10 & 1) == 0 )
        goto LABEL_13;
      if ( DeferredContext[2] == *(_WORD *)(a1 + 40) && DeferredContext[3] == *(_WORD *)(a1 + 42) )
      {
        v11 += 4;
LABEL_13:
        if ( v11 > v6 )
        {
          v3 = *((_QWORD *)DeferredContext + 1);
          v6 = v11;
        }
      }
LABEL_15:
      DeferredContext += 12;
      v7 = *DeferredContext;
    }
    while ( *DeferredContext != 0xFFFF );
  }
  result = 0LL;
  *a2 = v3;
  return result;
}
