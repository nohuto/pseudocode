/*
 * XREFs of sub_180338BE0 @ 0x180338BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180339444 @ 0x180339444 (sub_180339444.c)
 */

__int64 __fastcall sub_180338BE0(__int64 a1, _QWORD *a2)
{
  DirectUI::Element *v3; // rax
  const WCHAR *ContentString; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h]
  struct DirectUI::Value *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v3 = (DirectUI::Element *)sub_180339444(a1 - 360);
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(v3, &v11);
  v7 = -1LL;
  do
    ++v7;
  while ( ContentString[v7] );
  v8 = sub_1800B2050(v6, v5, ContentString, v7, v10, a2);
  sub_18021A9A4(&v11);
  return v8;
}
