/*
 * XREFs of _anonymous_namespace_::GetThumbnailDataType @ 0x18034714C
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18034A230 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     <none>
 */

NotesThumbnalType __fastcall anonymous_namespace_::GetThumbnailDataType(
        const unsigned __int8 *pBuffer,
        unsigned int bufferSize)
{
  NotesThumbnalType result; // eax
  int v3; // eax
  int v4; // ecx
  int v5; // ebx
  char magicHeader[4]; // [rsp+38h] [rbp+10h] BYREF

  if ( bufferSize < 0xC )
    return 2;
  v3 = *(_DWORD *)pBuffer;
  v4 = *((_DWORD *)pBuffer + 1) * *((_DWORD *)pBuffer + 2);
  *(_DWORD *)magicHeader = v3;
  if ( bufferSize - 12 != 4 * v4 )
    return 2;
  result = StrCmpNCA(magicHeader, "NTPW", 4);
  v5 = 0;
  if ( result )
  {
    LOBYTE(v5) = StrCmpNCA(magicHeader, "NTTS", 4) != 0;
    return v5 + 1;
  }
  return result;
}
