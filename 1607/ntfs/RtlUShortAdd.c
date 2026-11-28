/*
 * XREFs of RtlUShortAdd @ 0x1C0045408
 * Callers:
 *     TxfCreateTxfVscb @ 0x1C01CA95C (TxfCreateTxfVscb.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
  {
    *pusResult = -1;
    return -1073741675;
  }
  else
  {
    *pusResult = usAddend + usAugend;
    return 0;
  }
}
