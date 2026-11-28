/*
 * XREFs of sub_18032B460 @ 0x18032B460
 * Callers:
 *     sub_180329730 @ 0x180329730 (sub_180329730.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803291E0 @ 0x1803291E0 (sub_1803291E0.c)
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032A104 @ 0x18032A104 (sub_18032A104.c)
 *     sub_18032A178 @ 0x18032A178 (sub_18032A178.c)
 *     sub_18032A2E0 @ 0x18032A2E0 (sub_18032A2E0.c)
 *     sub_18032ADF0 @ 0x18032ADF0 (sub_18032ADF0.c)
 *     sub_18032C098 @ 0x18032C098 (sub_18032C098.c)
 *     sub_18032D004 @ 0x18032D004 (sub_18032D004.c)
 *     sub_18057CF28 @ 0x18057CF28 (sub_18057CF28.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 *     sub_18057D558 @ 0x18057D558 (sub_18057D558.c)
 */

void __fastcall sub_18032B460(__int64 a1, __int64 a2)
{
  DirectUI::Element *Parent; // rax
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v5; // r14
  int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // ebx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v10; // rax
  unsigned int *v11; // rbx
  int v12; // [rsp+20h] [rbp-20h]
  int v13; // [rsp+28h] [rbp-18h]
  int v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h]
  struct DirectUI::Value *v17; // [rsp+80h] [rbp+40h] BYREF

  if ( *(_BYTE *)(a1 + 212) )
  {
    if ( !*(_DWORD *)(a1 + 296) )
      sub_180329D70(a1, (__int64 *)(a1 + 568));
    LOBYTE(a2) = 1;
    sub_18032D004(a1, a2);
    v17 = 0LL;
    Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
    Extent = DirectUI::Element::GetExtent(Parent, &v17);
    LODWORD(v16) = 0;
    v5 = Extent;
    v6 = (unsigned int)sub_18005E6E0() != 0 ? 2 : 0;
    v7 = v5->cy - v6 - sub_18032ADF0((unsigned int *)a1);
    HIDWORD(v16) = v7;
    v8 = ((unsigned int)sub_18005E6E0() == 0 ? 0x2000 : 0) | 0x200;
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    SetGadgetFlags(DisplayNode, v8, 8704LL);
    if ( *(_BYTE *)(a1 + 329) )
    {
      *(_BYTE *)(a1 + 329) = 0;
      sub_18057D558(a1, 0LL, 0LL, v7);
      DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
    }
    else
    {
      if ( !DirectUI::Element::GetVisible((DirectUI::Element *)a1) )
        sub_18057D558(a1, 0LL, 0LL, (unsigned int)v5->cy);
      v10 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      AddLayeredRef(v10);
      DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
      if ( v7 != (unsigned __int64)sub_18057CF28(a1, 0LL) >> 32 )
      {
        v15 = 0LL;
        v11 = (unsigned int *)(a1 + 208);
        if ( (int)sub_18032A104(&v15, a1, a1 + 208, a1 + 204) < 0
          || (int)sub_1803291E0(&v15, *v11, a1, v16, v12, v13, v14, 6) < 0
          || (int)sub_18032A2E0(&v15, a1, *v11) < 0 )
        {
          sub_18032A178(&v15, a1, *v11);
          *v11 = -1;
          sub_18057D558(a1, 0LL, 0LL, v7);
          DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_180659FF0);
        }
        sub_1801F49F0(&v15);
      }
    }
    sub_18057D4CC(a1, 100LL);
    sub_18032C098(a1);
    sub_18021A9A4(&v17);
  }
}
