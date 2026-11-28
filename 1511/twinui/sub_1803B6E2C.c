/*
 * XREFs of sub_1803B6E2C @ 0x1803B6E2C
 * Callers:
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_1803B6E2C(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v4; // edi
  _DWORD *Children; // rax
  int *v6; // rsi
  int v7; // ecx
  _QWORD *v8; // r14
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  DirectUI::Element *v11; // rbx
  const struct DirectUI::PropertyInfo *v12; // rax
  DirectUI::Value *v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = StrToID(L"Images");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = 0;
  if ( Descendent )
  {
    v14 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v14);
    v6 = Children;
    if ( Children )
    {
      v7 = *Children;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        v8 = Children + 2;
        do
        {
          if ( (v7 & 0x10000000) != 0 )
            v9 = (_QWORD *)*v8;
          else
            v9 = v8;
          DirectUI::Element::SetVisible((DirectUI::Element *)v9[v4], 0);
          if ( (*v6 & 0x10000000) != 0 )
            v10 = (_QWORD *)*v8;
          else
            v10 = v8;
          v11 = (DirectUI::Element *)v10[v4];
          v12 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
          DirectUI::Element::RemoveLocalValue(v11, v12);
          v7 = *v6;
          ++v4;
        }
        while ( v4 < (*v6 & 0xFFFFFFFu) );
      }
    }
    sub_18021A9A4(&v14);
  }
  return 0LL;
}
