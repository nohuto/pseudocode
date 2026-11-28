/*
 * XREFs of RtlUShortAdd @ 0x1C01AF644
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C009E3DC (SrpCreateEnterpriseContext.c)
 *     CreateFqbnString @ 0x1C01B1178 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01B13A0 (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01B1A6C (CalcStringContiguousBufferSizeFromLength.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  USHORT v3; // ax

  v3 = usAddend + usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    *pusResult = -1;
  else
    *pusResult = v3;
  return v3 < usAugend ? 0xC0000095 : 0;
}
