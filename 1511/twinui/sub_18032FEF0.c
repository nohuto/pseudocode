/*
 * XREFs of sub_18032FEF0 @ 0x18032FEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_180332148 @ 0x180332148 (sub_180332148.c)
 *     sub_1803330BC @ 0x1803330BC (sub_1803330BC.c)
 */

void __fastcall sub_18032FEF0(__int64 a1, __int64 a2)
{
  char v2; // si
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rax

  v2 = 0;
  if ( *(_BYTE *)(a1 + 581)
    && !*(_DWORD *)(a2 + 16)
    && (v5 = (DirectUI::Element *)sub_18032F3F8((DirectUI::Element *)a1)) != 0LL
    && DirectUI::Element::IsDescendent(v5, *(struct DirectUI::Element **)a2)
    && (v6 = (DirectUI::Element *)sub_18032F3A8((DirectUI::Element *)a1)) != 0LL
    && !DirectUI::Element::HasContent(v6) )
  {
    v2 = 1;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 581)
      && *(_BYTE *)(a1 + 584)
      && *(_DWORD *)(a2 + 12) == 1
      && *(_QWORD *)a2 == *(_QWORD *)(a1 + 416)
      && *(_DWORD *)(a2 + 16) == 1
      && *(_WORD *)(a2 + 32) == 27
      && !*(_DWORD *)(a2 + 20) )
    {
      sub_1803330BC(a1);
      sub_180332148(a1);
      *(_BYTE *)(a2 + 8) = 1;
    }
    DirectUI::Element::OnInput((DirectUI::Element *)a1, (struct DirectUI::InputEvent *)a2);
  }
  if ( *(_BYTE *)(a1 + 581)
    && !*(_DWORD *)(a2 + 16)
    && (*(_DWORD *)(a2 + 12) & 0xFFFFFFFD) == 0
    && *(_BYTE *)(a2 + 40) == 2
    && !v2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
  }
}
