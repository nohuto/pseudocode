/*
 * XREFs of ?DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003376C
 * Callers:
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003371C (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z @ 0x1800337D0 (-DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180033834 (-IsDrive@@YAHPEBG@Z.c)
 */

void __fastcall DefaultBreakPath(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 *v3; // rcx
  bool v5; // zf
  unsigned __int16 *v6; // rcx

  v3 = *a1;
  if ( *v3 )
  {
    if ( (unsigned int)IsDrive(v3) )
      *(_DWORD *)a2 |= 0x200u;
    v5 = (*(_BYTE *)a2 & 1) == 0;
    v6 = (unsigned __int16 *)*a1;
    *((_QWORD *)a2 + 4) = *a1;
    *((_DWORD *)a2 + 10) = 1;
    if ( v5 )
      DefaultBreakSegments(v6, a2);
  }
}
