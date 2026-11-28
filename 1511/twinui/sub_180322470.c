/*
 * XREFs of sub_180322470 @ 0x180322470
 * Callers:
 *     sub_1803220F0 @ 0x1803220F0 (sub_1803220F0.c)
 * Callees:
 *     sub_1802187D4 @ 0x1802187D4 (sub_1802187D4.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_180322470(__int64 a1, __int64 a2)
{
  _DWORD *Children; // rax
  _DWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbp
  _DWORD *v6; // rax
  DirectUI::Element *v7; // rsi
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Value *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v9);
  v3 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v4 = 0LL;
    v5 = *Children & 0xFFFFFFF;
    do
    {
      if ( (*v3 & 0x10000000) != 0 )
        v6 = (_DWORD *)*((_QWORD *)v3 + 1);
      else
        v6 = v3 + 2;
      v7 = *(DirectUI::Element **)&v6[v4];
      if ( v7 && !sub_1802187D4(*(_QWORD *)&v6[v4]) )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(v7);
        AddLayeredRef(DisplayNode);
      }
      v4 += 2LL;
      --v5;
    }
    while ( v5 );
  }
  sub_18021A9A4(&v9);
}
