/*
 * XREFs of sub_180355870 @ 0x180355870
 * Callers:
 *     sub_18035432C @ 0x18035432C (sub_18035432C.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_180352CF0 @ 0x180352CF0 (sub_180352CF0.c)
 *     sub_18035331C @ 0x18035331C (sub_18035331C.c)
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 *     sub_180548D9C @ 0x180548D9C (sub_180548D9C.c)
 *     sub_180562984 @ 0x180562984 (sub_180562984.c)
 *     sub_18056B1A4 @ 0x18056B1A4 (sub_18056B1A4.c)
 */

__int64 __fastcall sub_180355870(__int64 a1)
{
  DirectUI::Element **v1; // rdi
  int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rdx
  struct DirectUI::Element *v6; // rbx
  struct DirectUI::Element *v7; // rsi
  __int64 v8; // rbx
  __int64 ClassInfoPtr; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  char v15; // [rsp+40h] [rbp+8h] BYREF

  v1 = (DirectUI::Element **)(a1 + 32);
  sub_180352CF0(a1, 0LL, 0LL, (DirectUI::Element **)(a1 + 32));
  if ( *v1 )
  {
    v2 = sub_180548304((unsigned int)&stru_18075D6D0, (unsigned int)L"main", (unsigned int)*v1, 0, 0LL, (__int64)&v15);
    if ( v2 >= 0 )
    {
      v3 = StrToID(L"idUserTile");
      Descendent = DirectUI::Element::FindDescendent(*v1, v3);
      v6 = 0LL;
      v7 = Descendent;
      if ( Descendent && (unsigned int)sub_18035331C((__int64)Descendent) )
        v6 = v7;
      LOBYTE(v5) = 1;
      v2 = sub_18056B1A4(v6, v5);
      if ( v2 >= 0 )
      {
        if ( (unsigned __int8)sub_1800C8AB4() )
        {
          v8 = sub_1804D48AC(*v1);
          ClassInfoPtr = DirectUI::Element::GetClassInfoPtr();
          return (unsigned int)sub_180548D9C(v8, ClassInfoPtr, sub_180352C30, 0LL);
        }
        else if ( (unsigned __int8)sub_180562984() )
        {
          v10 = StrToID(L"idDisplayName");
          v11 = DirectUI::Element::FindDescendent(*v1, v10);
          if ( v11 )
            DirectUI::Element::SetClass(v11, L"ReduceSize");
          v12 = StrToID(L"idFirstName");
          v13 = DirectUI::Element::FindDescendent(*v1, v12);
          if ( v13 )
            DirectUI::Element::SetClass(v13, L"ReduceSize");
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
