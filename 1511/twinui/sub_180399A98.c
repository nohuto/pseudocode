/*
 * XREFs of sub_180399A98 @ 0x180399A98
 * Callers:
 *     sub_180399894 @ 0x180399894 (sub_180399894.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

int *__fastcall sub_180399A98(__int64 a1, int *a2)
{
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax
  struct DirectUI::Element *v5; // rax
  _DWORD *Children; // rax
  _DWORD *v7; // r14
  int v8; // edx
  __int64 v9; // rbx
  _DWORD *v10; // rdi
  DirectUI::Element *v11; // rdi
  int v12; // eax
  int v13; // ecx
  bool v14; // cc
  DirectUI::Value *v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+28h] [rbp-30h] BYREF

  a2[1] = 0;
  *a2 = 0x7FFFFFFF;
  Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 40));
  v4 = DirectUI::Element::GetParent(Parent);
  v5 = DirectUI::Element::GetParent(v4);
  v16 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v5, &v16);
  v7 = Children;
  if ( Children )
  {
    v8 = *Children;
    v9 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        v17 = 0LL;
        if ( (v8 & 0x10000000) != 0 )
          v10 = (_DWORD *)*((_QWORD *)v7 + 1);
        else
          v10 = v7 + 2;
        v11 = *(DirectUI::Element **)&v10[2 * v9];
        if ( v11 && DirectUI::Element::GetVisible(v11) && (int)sub_180548668(v11, &v17) >= 0 )
        {
          v12 = *a2;
          v13 = a2[1];
          if ( SDWORD1(v17) < *a2 )
            v12 = DWORD1(v17);
          v14 = SHIDWORD(v17) <= v13;
          *a2 = v12;
          if ( !v14 )
            v13 = HIDWORD(v17);
          a2[1] = v13;
        }
        v8 = *v7;
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < (*v7 & 0xFFFFFFFu) );
    }
  }
  sub_18021A9A4(&v16);
  return a2;
}
