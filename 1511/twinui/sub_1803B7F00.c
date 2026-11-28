/*
 * XREFs of sub_1803B7F00 @ 0x1803B7F00
 * Callers:
 *     sub_1803B65BC @ 0x1803B65BC (sub_1803B65BC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 */

__int64 __fastcall sub_1803B7F00(DirectUI::Element *a1)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // r14
  int Height; // esi
  int Width; // edi
  __int64 Children; // r14
  __int64 v9; // r15
  __int64 v10; // rcx
  DirectUI::Element *v11; // r12
  int v12; // esi
  int v13; // ebx
  unsigned int v14; // edi
  unsigned int v15; // eax
  int v16; // edx
  __int128 v18; // [rsp+20h] [rbp-50h] BYREF
  int v19; // [rsp+30h] [rbp-40h]
  __int128 v20; // [rsp+38h] [rbp-38h] BYREF
  int v21; // [rsp+48h] [rbp-28h]
  __int128 v22; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+60h] [rbp-10h]

  v2 = 0;
  v3 = StrToID(L"Images");
  Descendent = DirectUI::Element::FindDescendent(a1, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    Height = DirectUI::Element::GetHeight(Descendent);
    Width = DirectUI::Element::GetWidth(v5);
    v19 = DirectUI::Element::GetWidth(v5);
    DWORD1(v18) = DirectUI::Element::GetY(v5);
    LODWORD(v18) = DirectUI::Element::GetX(v5);
    DWORD2(v18) = Width + v18;
    HIDWORD(v18) = Height + DWORD1(v18);
    v20 = v18;
    v21 = DirectUI::Element::GetWidth(a1);
    v2 = sub_1803AC1BC(v5, &v20);
    if ( v2 >= 0 )
    {
      *(_QWORD *)&v18 = 0LL;
      Children = DirectUI::Element::GetChildren(v5, &v18);
      if ( Children )
      {
        v9 = 0LL;
        do
        {
          if ( (unsigned int)v9 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
            break;
          v10 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
          v11 = *(DirectUI::Element **)(v10 + 8 * v9);
          v12 = DirectUI::Element::GetHeight(v11);
          v13 = DirectUI::Element::GetWidth(v11);
          v14 = DirectUI::Element::GetY(v11);
          v15 = DirectUI::Element::GetX(v11);
          HIDWORD(v20) = v14 + v12;
          v16 = *((_DWORD *)a1 + 48);
          *(_QWORD *)&v20 = __PAIR64__(v14, v15);
          DWORD2(v20) = v15 + v13;
          v2 = DirectUI::Element::SetDirection(v11, v16);
          if ( v2 >= 0 )
          {
            v23 = v19;
            v22 = v20;
            v2 = sub_1803AC1BC(v11, &v22);
          }
          v9 = (unsigned int)(v9 + 1);
        }
        while ( v2 >= 0 );
      }
      sub_18021A9A4((DirectUI::Value **)&v18);
    }
  }
  return (unsigned int)v2;
}
