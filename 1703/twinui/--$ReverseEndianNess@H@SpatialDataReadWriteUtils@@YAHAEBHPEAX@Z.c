/*
 * XREFs of ??$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z @ 0x180341EC8
 * Callers:
 *     ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z @ 0x180341B20 (--$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z.c)
 *     ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SA_NPEBEI@Z @ 0x180347D90 (-IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SA_NPEBEI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SpatialDataReadWriteUtils::ReverseEndianNess<int>(const unsigned int *val, void *a2)
{
  __int64 v2; // r8
  char *v3; // rdx
  char v4; // al
  __int64 finalVal; // [rsp+10h] [rbp+10h] BYREF

  HIDWORD(finalVal) = HIDWORD(a2);
  v2 = 4LL;
  LODWORD(finalVal) = 0;
  v3 = (char *)&finalVal + 3;
  do
  {
    v4 = *(_BYTE *)val;
    val = (const unsigned int *)((char *)val + 1);
    *v3-- = v4;
    --v2;
  }
  while ( v2 );
  return (unsigned int)finalVal;
}
