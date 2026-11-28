/*
 * XREFs of ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180070F80
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800463A0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x1800DDCB8 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1800DDCE4 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x1800DE8CC (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadField(struct FieldVtbl **this, struct Field *a2)
{
  struct FieldVtbl *v4; // rcx
  unsigned int *v5; // rdx
  bool v6; // zf
  int v7; // eax
  _WORD *v9; // rdx
  __int64 v10; // rcx
  _BYTE *v11; // rdx

  a2->lpVtbl = *this;
  if ( LOBYTE((*this)->QueryInterface) )
  {
    v4 = this[1];
    do
    {
      *this = (struct FieldVtbl *)((char *)*this + 1);
      if ( *this == v4 )
        return 1392LL;
    }
    while ( LOBYTE((*this)->QueryInterface) );
  }
  *this = (struct FieldVtbl *)((char *)*this + 1);
  if ( this[1] != *this )
  {
    LOBYTE(a2[1].lpVtbl) = (*this)->QueryInterface;
    v5 = (unsigned int *)&a2[1].lpVtbl + 1;
    *this = (struct FieldVtbl *)((char *)*this + 1);
    v6 = SLOBYTE(a2[1].lpVtbl) >= 0;
    *v5 = 0;
    if ( v6 )
    {
      BYTE1(a2[1].lpVtbl) = 0;
    }
    else
    {
      if ( this[1] == *this )
        return 1392LL;
      BYTE1(a2[1].lpVtbl) = (*this)->QueryInterface;
      *this = (struct FieldVtbl *)((char *)*this + 1);
      if ( SBYTE1(a2[1].lpVtbl) < 0 )
      {
        if ( TraceLogging::MetadataReader::ReadTags((TraceLogging::MetadataReader *)this, v5) )
          return 1392LL;
      }
    }
    v7 = (__int64)a2[1].lpVtbl & 0x60;
    WORD1(a2[1].lpVtbl) = 0;
    if ( v7 != 32 )
    {
      if ( v7 == 96 )
      {
        if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this, &a2[3]) )
          return 1392LL;
        if ( *v9 )
        {
          a2[2].lpVtbl = *this;
          if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(v10) )
            return 1392LL;
        }
      }
      return 0LL;
    }
    if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this, (char *)&a2[1].lpVtbl + 2) )
    {
      if ( ((__int64)a2[1].lpVtbl & 0x7F) != 0x20 )
        return 0LL;
      if ( *(_WORD *)v11 <= 0x7Fu )
      {
        BYTE1(a2[1].lpVtbl) = *v11;
        LOBYTE(a2[1].lpVtbl) = 24;
        *(_WORD *)v11 = 0;
        return 0LL;
      }
    }
    return 1392LL;
  }
  return 1392LL;
}
