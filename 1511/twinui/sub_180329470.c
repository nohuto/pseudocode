/*
 * XREFs of sub_180329470 @ 0x180329470
 * Callers:
 *     sub_180329CA0 @ 0x180329CA0 (sub_180329CA0.c)
 * Callees:
 *     sub_18032AD0C @ 0x18032AD0C (sub_18032AD0C.c)
 *     sub_18032AE6C @ 0x18032AE6C (sub_18032AE6C.c)
 *     sub_18032AEEC @ 0x18032AEEC (sub_18032AEEC.c)
 */

struct DirectUI::Element *__fastcall sub_180329470(
        DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  __int64 v9; // rbx
  int v10; // r8d

  v9 = 0LL;
  if ( !DirectUI::Element::GetVisible(a1) )
    return (struct DirectUI::Element *)v9;
  if ( a3 == 8 )
  {
    if ( (unsigned __int8)sub_18032AE6C(a1) || byte_18075D5C9 && (unsigned __int8)sub_18032AEEC(a1) )
    {
      v9 = *((_QWORD *)a1 + 36);
      goto LABEL_10;
    }
    v10 = 8;
  }
  else
  {
    v10 = 10;
    if ( a3 != 10 )
      return DirectUI::Element::GetAdjacent(a1, a2, a3, a4, a5);
  }
  v9 = sub_18032AD0C((_DWORD)a1, (_DWORD)a2, v10, (_DWORD)a4, a5);
LABEL_10:
  if ( !v9 )
    return DirectUI::Element::GetAdjacent(a1, a2, a3, a4, a5);
  return (struct DirectUI::Element *)v9;
}
