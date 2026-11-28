/*
 * XREFs of sub_18035D6C0 @ 0x18035D6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

void *__fastcall sub_18035D6C0(void *a1, char a2)
{
  DirectUI::DUIXmlParser *v4; // rcx

  *(_QWORD *)a1 = off_1806783C0;
  v4 = (DirectUI::DUIXmlParser *)*((_QWORD *)a1 + 3);
  if ( v4 )
  {
    DirectUI::DUIXmlParser::Destroy(v4);
    *((_QWORD *)a1 + 3) = 0LL;
  }
  sub_1800CA7D0((__int64 *)a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
