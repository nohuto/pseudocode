/*
 * XREFs of sub_180219C20 @ 0x180219C20
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_18021EE70 @ 0x18021EE70 (sub_18021EE70.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_180219C20(__int64 a1)
{
  unsigned int v1; // ebx
  wchar_t **v2; // rsi
  int v3; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbp
  _DWORD *Children; // rax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = off_1806AB430;
  v3 = 0;
  do
  {
    v5 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v5);
    v7 = Descendent;
    if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      v10 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v7, &v10);
      if ( Children )
        v1 += *Children & 0xFFFFFFF;
      sub_18021A9A4(&v10);
    }
    ++v3;
    ++v2;
  }
  while ( (unsigned __int64)v3 < 6 );
  return v1;
}
