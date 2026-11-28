/*
 * XREFs of ?ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z @ 0x1801AEEEC
 * Callers:
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1801ACE10 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1801AEDE8 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadName(const char **this, const char **a2)
{
  const char *v2; // rax

  *a2 = *this;
  v2 = *this;
  do
  {
    if ( !*v2 )
    {
      ++*this;
      return 0LL;
    }
    v2 = ++*this;
  }
  while ( *this != this[1] );
  return 1392LL;
}
