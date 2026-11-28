/*
 * XREFs of sub_1805484C8 @ 0x1805484C8
 * Callers:
 *     sub_1804E0C30 @ 0x1804E0C30 (sub_1804E0C30.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_1805484C8(DirectUI::Element *a1, _DWORD *a2)
{
  int v4; // ebx
  struct DirectUI::Element *Parent; // rax
  __int64 Children; // rax
  int v7; // r10d
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  DirectUI::Value *v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = -1;
  v4 = -2147467259;
  Parent = DirectUI::Element::GetParent(a1);
  if ( Parent )
  {
    v12 = 0LL;
    Children = DirectUI::Element::GetChildren(Parent, &v12);
    if ( Children )
    {
      v7 = *(_DWORD *)Children;
      v8 = 0LL;
      v9 = *(_DWORD *)Children & 0xFFFFFFF;
      if ( v9 )
      {
        do
        {
          if ( v4 >= 0 )
            break;
          v10 = (v7 & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
          if ( a1 == *(DirectUI::Element **)(v10 + 8 * v8) )
          {
            v4 = 0;
            *a2 = v8;
          }
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < v9 );
      }
    }
    sub_18021A9A4(&v12);
  }
  return (unsigned int)v4;
}
