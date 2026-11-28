/*
 * XREFs of ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180052890
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x180051DC0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x180052864 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1801998C8 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadField(struct FieldVtbl **this, struct Field *a2)
{
  struct FieldVtbl *v3; // rcx
  int v4; // eax
  unsigned int v6; // r8d
  struct FieldVtbl *v7; // rcx
  char QueryInterface; // r11
  _BYTE *v9; // rdx
  __int64 v10; // r10
  _WORD *v11; // rdx
  _QWORD *v12; // r9
  __int64 v13; // r10

  a2->lpVtbl = *this;
  if ( LOBYTE((*this)->QueryInterface) )
  {
    v3 = this[1];
    do
    {
      *this = (struct FieldVtbl *)((char *)*this + 1);
      if ( *this == v3 )
        return 1392LL;
    }
    while ( LOBYTE((*this)->QueryInterface) );
  }
  *this = (struct FieldVtbl *)((char *)*this + 1);
  if ( this[1] == *this )
    return 1392LL;
  LOBYTE(a2[1].lpVtbl) = (*this)->QueryInterface;
  *this = (struct FieldVtbl *)((char *)*this + 1);
  HIDWORD(a2[1].lpVtbl) = 0;
  if ( SLOBYTE(a2[1].lpVtbl) < 0 )
  {
    if ( this[1] == *this )
      return 1392LL;
    BYTE1(a2[1].lpVtbl) = (*this)->QueryInterface;
    *this = (struct FieldVtbl *)((char *)*this + 1);
    if ( SBYTE1(a2[1].lpVtbl) < 0 )
    {
      HIDWORD(a2[1].lpVtbl) = 0;
      v6 = 0;
      do
      {
        v7 = *this;
        if ( this[1] == *this )
          return 1392LL;
        QueryInterface = (char)v7->QueryInterface;
        *this = (struct FieldVtbl *)((char *)&v7->QueryInterface + 1);
        if ( v6 <= 0x15 )
        {
          HIDWORD(a2[1].lpVtbl) |= (QueryInterface & 0x7F) << (21 - v6);
          v6 += 7;
        }
      }
      while ( QueryInterface < 0 );
    }
  }
  else
  {
    BYTE1(a2[1].lpVtbl) = 0;
  }
  v4 = (__int64)a2[1].lpVtbl & 0x60;
  WORD1(a2[1].lpVtbl) = 0;
  if ( v4 == 32 )
  {
    if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(
                          (__int64)this,
                          (_WORD *)&a2[1].lpVtbl + 1) )
    {
      if ( (*(_BYTE *)(v10 + 8) & 0x7F) != 0x20 )
        return 0LL;
      if ( *(_WORD *)v9 <= 0x7Fu )
      {
        *(_BYTE *)(v10 + 9) = *v9;
        *(_BYTE *)(v10 + 8) = 24;
        *(_WORD *)v9 = 0;
        return 0LL;
      }
    }
    return 1392LL;
  }
  if ( v4 == 96 )
  {
    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>((__int64)this, &a2[3]) )
      return 1392LL;
    if ( *v11 )
    {
      *(_QWORD *)(v13 + 16) = *v12;
      if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>() )
        return 1392LL;
    }
  }
  return 0LL;
}
