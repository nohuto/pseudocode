/*
 * XREFs of sub_180227B30 @ 0x180227B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802298F0 @ 0x1802298F0 (sub_1802298F0.c)
 *     sub_180229B3C @ 0x180229B3C (sub_180229B3C.c)
 *     sub_18022A084 @ 0x18022A084 (sub_18022A084.c)
 */

__int64 __fastcall sub_180227B30(__int64 a1, unsigned int a2)
{
  const char *v3; // rax

  if ( a2 <= 1 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 188) & 1) != 0
      && *((_BYTE *)RequestContext + 185) >= 4u )
    {
      v3 = "Created";
      if ( a2 )
        v3 = "Changed";
      sub_18022A084(*((_QWORD *)RequestContext + 22), a2, (unsigned int)"Changed", a1 - 8, (__int64)v3);
    }
    sub_180229B3C();
    sub_1802298F0(a1 - 8);
  }
  return 0LL;
}
