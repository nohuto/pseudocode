/*
 * XREFs of ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180042D90
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800422E0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x180042D34 (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x18007BA78 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x180142DC4 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadField(struct FieldVtbl **this, struct Field *a2, __int64 a3)
{
  struct FieldVtbl *v5; // rcx
  unsigned int *v6; // rdx
  bool v7; // zf
  int v8; // eax
  _WORD *v10; // rdx
  _BYTE *v11; // rdx

  a2->lpVtbl = *this;
  if ( LOBYTE((*this)->QueryInterface) )
  {
    v5 = this[1];
    do
    {
      *this = (struct FieldVtbl *)((char *)*this + 1);
      if ( *this == v5 )
        return 1392LL;
    }
    while ( LOBYTE((*this)->QueryInterface) );
  }
  *this = (struct FieldVtbl *)((char *)*this + 1);
  if ( this[1] == *this )
    return 1392LL;
  LOBYTE(a2[1].lpVtbl) = (*this)->QueryInterface;
  v6 = (unsigned int *)&a2[1].lpVtbl + 1;
  *this = (struct FieldVtbl *)((char *)*this + 1);
  v7 = SLOBYTE(a2[1].lpVtbl) >= 0;
  *v6 = 0;
  if ( v7 )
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
      if ( (unsigned int)TraceLogging::MetadataReader::ReadTags((TraceLogging::MetadataReader *)this, v6, a3) )
        return 1392LL;
    }
  }
  v8 = (__int64)a2[1].lpVtbl & 0x60;
  WORD1(a2[1].lpVtbl) = 0;
  if ( v8 == 32 )
  {
    if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this) )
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
  if ( v8 == 96 )
  {
    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this) )
      return 1392LL;
    if ( *v10 )
    {
      a2[2].lpVtbl = *this;
      if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>() )
        return 1392LL;
    }
  }
  return 0LL;
}
