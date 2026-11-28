/*
 * XREFs of sub_180338CA8 @ 0x180338CA8
 * Callers:
 *     sub_180338878 @ 0x180338878 (sub_180338878.c)
 *     sub_180339598 @ 0x180339598 (sub_180339598.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

_BOOL8 __fastcall sub_180338CA8(DirectUI::Element *a1)
{
  BOOL v1; // ebx
  const WCHAR *Class; // rax
  struct DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v4 = 0LL;
  Class = (const WCHAR *)DirectUI::Element::GetClass(a1, &v4);
  if ( Class )
    v1 = StrCmpCW(Class, L"mode.minimal") == 0;
  sub_18021A9A4(&v4);
  return v1;
}
