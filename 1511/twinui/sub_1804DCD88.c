/*
 * XREFs of sub_1804DCD88 @ 0x1804DCD88
 * Callers:
 *     sub_1804DEA38 @ 0x1804DEA38 (sub_1804DEA38.c)
 *     sub_1804DEC14 @ 0x1804DEC14 (sub_1804DEC14.c)
 *     sub_1804DEDCC @ 0x1804DEDCC (sub_1804DEDCC.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_1804DCD88(__int64 a1, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  __int64 Children; // rdi
  __int64 v5; // rax
  DirectUI::Value *v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v6 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v6);
  if ( Children )
  {
    while ( v3 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v5 = *(_QWORD *)(Children + 8);
      else
        v5 = Children + 8;
      DirectUI::Element::SetID(*(DirectUI::Element **)(v5 + 8LL * v3++), a2);
    }
  }
  sub_18021A9A4(&v6);
}
