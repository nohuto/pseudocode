/*
 * XREFs of sub_18046E3EC @ 0x18046E3EC
 * Callers:
 *     sub_180469A30 @ 0x180469A30 (sub_180469A30.c)
 *     sub_180469A60 @ 0x180469A60 (sub_180469A60.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046E3EC(struct DirectUI::Value *a1, DirectUI::Element *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  const WCHAR *ContentString; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  struct DirectUI::Value *v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = a1;
  v5 = 0;
  *a3 = 0LL;
  if ( DirectUI::Element::HasContent(a2) )
  {
    v12 = 0LL;
    ContentString = (const WCHAR *)DirectUI::Element::GetContentString(a2, &v12);
    v9 = -1LL;
    do
      ++v9;
    while ( ContentString[v9] );
    v5 = sub_1800B2050(v8, v7, ContentString, v9, v11, a3);
    sub_18021A9A4(&v12);
  }
  return v5;
}
