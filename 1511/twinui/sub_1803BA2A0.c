/*
 * XREFs of sub_1803BA2A0 @ 0x1803BA2A0
 * Callers:
 *     sub_1803BA354 @ 0x1803BA354 (sub_1803BA354.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803BA2A0(void *a1)
{
  unsigned __int32 v2; // edi
  DirectUI::DUIXmlParser *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 2);
  if ( !v2 && a1 )
  {
    *(_QWORD *)a1 = &off_180680470;
    v3 = (DirectUI::DUIXmlParser *)*((_QWORD *)a1 + 3);
    if ( v3 )
      DirectUI::DUIXmlParser::Destroy(v3);
    operator delete(a1);
  }
  return v2;
}
