/*
 * XREFs of sub_180469BA0 @ 0x180469BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180469BA0(__int64 a1, _QWORD *a2)
{
  DirectUI::Element *v4; // rcx
  unsigned int v5; // ebx
  const WCHAR *ContentString; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  struct DirectUI::Value *v12; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = *(DirectUI::Element **)(a1 + 168);
  if ( v4 && DirectUI::Element::HasContent(v4) )
  {
    v12 = 0LL;
    ContentString = (const WCHAR *)DirectUI::Element::GetContentString(*(DirectUI::Element **)(a1 + 168), &v12);
    v9 = -1LL;
    do
      ++v9;
    while ( ContentString[v9] );
    v5 = sub_1800B2050(v8, v7, ContentString, v9, v11, a2);
    sub_18021A9A4(&v12);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
