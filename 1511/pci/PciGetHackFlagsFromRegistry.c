/*
 * XREFs of PciGetHackFlagsFromRegistry @ 0x1C000538C
 * Callers:
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetHackFlagsFromRegistry(__int64 a1, _QWORD *a2)
{
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // r8
  __int64 v3; // r10
  unsigned int v6; // r11d
  __int16 v7; // ax
  __int64 result; // rax
  __int16 v9; // di
  char v10; // dl
  unsigned int v11; // ecx

  DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
  v3 = 0LL;
  v6 = 0;
  v7 = *(_WORD *)WPP_MAIN_CB.Dpc.DeferredRoutine;
  if ( *(_WORD *)WPP_MAIN_CB.Dpc.DeferredRoutine != 0xFFFF )
  {
    v9 = *(_WORD *)(a1 + 34);
    do
    {
      if ( *((_WORD *)DeferredRoutine + 1) != v9 || v7 != *(_WORD *)(a1 + 32) )
        goto LABEL_15;
      v10 = *((_BYTE *)DeferredRoutine + 17);
      v11 = 1;
      if ( (v10 & 2) != 0 )
      {
        if ( *((_BYTE *)DeferredRoutine + 16) != *(_BYTE *)(a1 + 36) )
          goto LABEL_15;
        v11 = 3;
      }
      if ( (v10 & 1) == 0 )
        goto LABEL_13;
      if ( *((_WORD *)DeferredRoutine + 2) == *(_WORD *)(a1 + 40)
        && *((_WORD *)DeferredRoutine + 3) == *(_WORD *)(a1 + 42) )
      {
        v11 += 4;
LABEL_13:
        if ( v11 > v6 )
        {
          v3 = *((_QWORD *)DeferredRoutine + 1);
          v6 = v11;
        }
      }
LABEL_15:
      DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))((char *)DeferredRoutine + 24);
      v7 = *(_WORD *)DeferredRoutine;
    }
    while ( *(_WORD *)DeferredRoutine != 0xFFFF );
  }
  result = 0LL;
  *a2 = v3;
  return result;
}
