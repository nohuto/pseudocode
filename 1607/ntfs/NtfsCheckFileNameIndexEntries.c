/*
 * XREFs of NtfsCheckFileNameIndexEntries @ 0x1C0035FB8
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x1C009C350 (NtfsCheckIndexBuffer.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsCheckAttributeRecord @ 0x1C00BAC60 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckFileNameIndexEntries(unsigned int *a1, _DWORD *a2)
{
  char *v2; // r8
  unsigned __int16 v3; // ax
  unsigned __int8 v4; // r10

  v2 = (char *)a1 + *a1;
  if ( (v2[12] & 2) != 0 )
    return 1;
  while ( 1 )
  {
    v3 = *((_WORD *)v2 + 5);
    if ( v3 < 0x44u )
      break;
    v4 = v2[80];
    if ( !v4 || 2 * (unsigned int)v4 > (unsigned __int64)((unsigned int)v3 - 68) + 2 || (v2[81] & 2) != 0 && v4 > 0xCu )
      break;
    v2 += *((unsigned __int16 *)v2 + 4);
    if ( (v2[12] & 2) != 0 )
      return 1;
  }
  if ( a2 )
    *a2 = (_DWORD)v2 - (_DWORD)a1;
  return 0;
}
