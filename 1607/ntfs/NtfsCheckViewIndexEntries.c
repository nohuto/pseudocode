/*
 * XREFs of NtfsCheckViewIndexEntries @ 0x1C0036028
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x1C009C350 (NtfsCheckIndexBuffer.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsCheckAttributeRecord @ 0x1C00BAC60 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckViewIndexEntries(unsigned int *a1, _DWORD *a2)
{
  unsigned __int16 *i; // r9
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // r8

  for ( i = (unsigned __int16 *)((char *)a1 + *a1); ; i = (unsigned __int16 *)((char *)i + i[4]) )
  {
    v5 = i[6];
    if ( (v5 & 2) != 0 )
      return 1;
    v4 = *i;
    if ( *i < 0x10u
      || v4 != ((i[5] + 3) & 0xFFFC) + 16
      || i[1] + (unsigned int)v4 > i[4] - 8 * (unsigned __int64)(v5 & 1) )
    {
      break;
    }
  }
  if ( a2 )
    *a2 = (_DWORD)i - (_DWORD)a1;
  return 0;
}
