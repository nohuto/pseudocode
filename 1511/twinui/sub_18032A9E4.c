/*
 * XREFs of sub_18032A9E4 @ 0x18032A9E4
 * Callers:
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032A64C @ 0x18032A64C (sub_18032A64C.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 */

__int64 __fastcall sub_18032A9E4(struct DirectUI::Element **a1)
{
  __int64 v2; // rax
  __int64 Children; // rbp
  __int64 v4; // rsi
  struct DirectUI::Element **v5; // rdi
  __int64 v6; // rax
  DirectUI::Element *v7; // rax
  signed int v8; // esi
  struct DirectUI::Element **v9; // rdi
  struct DirectUI::Element *v10; // rbp
  DirectUI::Element *v11; // rax
  unsigned int v14[4]; // [rsp+28h] [rbp-10h] BYREF
  DirectUI::Value *v15; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 76) == 1 )
  {
    v14[0] = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, v14);
    v15 = 0LL;
    v2 = sub_18032AC44(a1);
    Children = DirectUI::Element::GetChildren(v2, &v15);
    if ( Children )
    {
      v4 = 0LL;
      if ( *((int *)a1 + 83) > 0 )
      {
        v5 = a1 + 51;
        do
        {
          if ( *v5 )
          {
            v6 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
            DirectUI::Element::Destroy(*(DirectUI::Element **)(v6 + 8 * v4), 1);
            v7 = (DirectUI::Element *)sub_18032AC44(a1);
            if ( (int)DirectUI::Element::Insert(v7, *v5, v4) >= 0 )
              *v5 = 0LL;
          }
          v4 = (unsigned int)(v4 + 1);
          ++v5;
        }
        while ( (int)v4 < *((_DWORD *)a1 + 83) );
      }
    }
    v8 = 0;
    if ( *((int *)a1 + 83) > 0 )
    {
      v9 = a1 + 59;
      do
      {
        v10 = *v9;
        if ( *v9 )
        {
          v11 = (DirectUI::Element *)sub_18032AC44(a1);
          if ( (int)DirectUI::Element::Insert(v11, v10, v8) >= 0 )
            *v9 = 0LL;
        }
        ++v8;
        ++v9;
      }
      while ( v8 < *((_DWORD *)a1 + 83) );
    }
    sub_18021A9A4(&v15);
    if ( v14[0] )
      DirectUI::Element::EndDefer((DirectUI::Element *)a1, v14[0]);
  }
  sub_18032A64C((__int64)a1);
  return sub_18032C098(a1);
}
