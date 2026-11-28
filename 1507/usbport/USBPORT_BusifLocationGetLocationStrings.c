/*
 * XREFs of USBPORT_BusifLocationGetLocationStrings @ 0x1C001E640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_BusifLocationGetLocationStrings(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rax

  *a2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x70627375u);
  if ( !PoolWithTag )
    return 3221225626LL;
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  *(_OWORD *)PoolWithTag = *(_OWORD *)L"USBROOT(0)";
  *((_DWORD *)PoolWithTag + 4) = *(_DWORD *)L"0)";
  *((_WORD *)PoolWithTag + 10) = aUsbroot0[10];
  *a2 = PoolWithTag;
  return 0LL;
}
