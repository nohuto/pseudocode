/*
 * XREFs of sub_1803269F8 @ 0x1803269F8
 * Callers:
 *     sub_180314040 @ 0x180314040 (sub_180314040.c)
 *     sub_180326084 @ 0x180326084 (sub_180326084.c)
 *     sub_18032665C @ 0x18032665C (sub_18032665C.c)
 *     sub_180327C2C @ 0x180327C2C (sub_180327C2C.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 */

__int64 __fastcall sub_1803269F8(__int64 a1, int a2, char a3)
{
  DirectUI::Element *v4; // rcx
  int v6; // ebx
  int v7; // r14d
  char v8; // r14
  char v9; // r15
  struct HGADGET__ *DisplayNode; // rax
  int v11; // eax
  struct HGADGET__ *v12; // rax
  int Height; // r12d
  int v14; // edx
  __int64 v15; // rdx
  bool v16; // dl
  __int64 result; // rax
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(DirectUI::Element **)(a1 + 248);
  v6 = 1;
  if ( v4 )
  {
    v7 = *(_DWORD *)(a1 + 256);
    if ( a2 != v7 || a3 )
    {
      v8 = a2 ^ v7;
      v9 = a3;
      v6 = 0;
      if ( (v8 & 4) != 0 )
        v9 = 1;
      if ( (v8 & 8) != 0 )
      {
        if ( (a2 & 8) != 0 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v4);
          v11 = AddLayeredRef(DisplayNode);
        }
        else
        {
          v12 = DirectUI::Element::GetDisplayNode(v4);
          v11 = ReleaseLayeredRef(v12);
        }
        if ( !v11 )
        {
          v6 = -2147467259;
          goto LABEL_34;
        }
      }
      if ( (a2 & 4) == 0 || v9 )
      {
        if ( (v8 & 2) != 0 || v9 )
        {
          if ( (a2 & 2) != 0 || (a2 & 4) != 0 )
          {
            v6 = DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 248), L"ZoomButtonHide");
            if ( v6 < 0 )
              goto LABEL_34;
            v14 = 0;
          }
          else
          {
            Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 120));
            v6 = DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 248), L"ZoomButtonShow");
            if ( v6 < 0 )
              goto LABEL_34;
            v14 = (int)(float)Height;
          }
          v6 = DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 248), v14);
          if ( v6 < 0 )
            goto LABEL_34;
        }
        if ( (v8 & 1) != 0 || v9 )
        {
          v18 = 0LL;
          if ( (a2 & 2) != 0 || (a2 & 4) != 0 )
            goto LABEL_33;
          v15 = *(_QWORD *)(a1 + 248);
          if ( (a2 & 1) != 0 )
          {
            v6 = sub_1802D5824(&v18, v15, 7u, 0LL);
            if ( v6 < 0 )
            {
              v16 = 0;
LABEL_32:
              DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 248), v16);
            }
          }
          else
          {
            v6 = sub_1802D5824(&v18, v15, 6u, 0LL);
            if ( v6 < 0 )
            {
              v16 = 1;
              goto LABEL_32;
            }
          }
LABEL_33:
          sub_1801F49F0(&v18);
        }
      }
    }
  }
LABEL_34:
  result = (unsigned int)v6;
  *(_DWORD *)(a1 + 256) = a2;
  return result;
}
