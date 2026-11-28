/*
 * XREFs of NtfsIsEaNameValid @ 0x1C00DAB68
 * Callers:
 *     NtfsBuildEaList @ 0x1C00979D4 (NtfsBuildEaList.c)
 *     NtfsQueryEaUserEaList @ 0x1C00DA968 (NtfsQueryEaUserEaList.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsEaNameValid(unsigned __int16 *a1)
{
  unsigned __int16 v1; // ax
  unsigned int v2; // r8d
  unsigned __int8 v3; // dl

  v1 = *a1;
  if ( !*a1 || v1 > 0xFEu )
    return 0;
  v2 = 0;
  do
  {
    v3 = *(_BYTE *)(v2 + *((_QWORD *)a1 + 1));
    if ( v3 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v3) )
    {
      ++v2;
    }
    else if ( (v3 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v3) & 1) == 0 )
    {
      return 0;
    }
    ++v2;
  }
  while ( v2 < v1 );
  return 1;
}
