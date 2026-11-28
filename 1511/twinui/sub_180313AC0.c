/*
 * XREFs of sub_180313AC0 @ 0x180313AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

int __fastcall sub_180313AC0(__int64 a1, int a2, int a3)
{
  int result; // eax
  struct IDUIRichTextCache **v4; // rbx

  result = a3 & a2 | *(_DWORD *)(a1 + 200) & ~a3;
  *(_DWORD *)(a1 + 200) = result;
  if ( (result & 0x20) != 0 )
  {
    v4 = (struct IDUIRichTextCache **)(a1 + 992);
    if ( !*(_QWORD *)(a1 + 992) )
    {
      sub_180008184((__int64 *)(a1 + 992));
      return DirectUI::RichText::CreateCache(0x64u, v4);
    }
  }
  return result;
}
