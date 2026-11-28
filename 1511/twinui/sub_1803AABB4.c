/*
 * XREFs of sub_1803AABB4 @ 0x1803AABB4
 * Callers:
 *     sub_1803AA840 @ 0x1803AA840 (sub_1803AA840.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1803AAA40 @ 0x1803AAA40 (sub_1803AAA40.c)
 *     sub_1803AAB18 @ 0x1803AAB18 (sub_1803AAB18.c)
 */

void __fastcall sub_1803AABB4(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v4; // si
  bool v5; // zf
  int v6; // ebx
  DirectUI::Element *v7; // rcx
  int v8; // ebp
  _BYTE v9[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  DirectUI::Element *v12; // [rsp+48h] [rbp-10h]

  v2 = *(unsigned __int16 *)(a2 + 32);
  v4 = 0;
  if ( v2 == 13 )
  {
    if ( *(_DWORD *)(a2 + 20)
      || ((*(_BYTE *)(a2 + 24) & 3) == 0 || (*(_BYTE *)(a2 + 24) & 0xC) != 0)
      && ((*(_BYTE *)(a1 + 80) & 2) == 0 || (*(_BYTE *)(a2 + 24) & 0xC) != 0) )
    {
      return;
    }
    v6 = 2;
    v4 = 1;
  }
  else if ( v2 == 32 )
  {
    if ( *(_DWORD *)(a2 + 20) )
      return;
    v6 = 1;
    v4 = 1;
  }
  else
  {
    if ( v2 == 93 )
    {
      v5 = *(_DWORD *)(a2 + 20) == 0;
    }
    else
    {
      if ( v2 != 121 || (*(_BYTE *)(a2 + 24) & 0xC) == 0 )
        return;
      v5 = *(_DWORD *)(a2 + 20) == 3;
    }
    if ( !v5 )
      return;
    v6 = 128;
  }
  if ( (unsigned __int8)sub_1800C8AB4() )
    v4 = 0;
  if ( !DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32)) && v4 )
  {
    v7 = *(DirectUI::Element **)(a1 + 32);
    v10 = off_18075DF18;
    v12 = v7;
    v11 = 0LL;
    DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v9, 1, 0);
  }
  v8 = !DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32)) | (v4 != 0 ? 2 : 0);
  if ( !v4 && DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32)) || (sub_1803AAA40(a1, v8, v6), !v4) )
    sub_1803AAB18(a1, v6);
}
