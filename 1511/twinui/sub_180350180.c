/*
 * XREFs of sub_180350180 @ 0x180350180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18035026C @ 0x18035026C (sub_18035026C.c)
 *     sub_180350494 @ 0x180350494 (sub_180350494.c)
 */

__int64 __fastcall sub_180350180(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbp
  int v6; // eax
  bool v7; // r14
  __int64 v8; // rdx
  int v9; // edi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v11; // rax
  struct HGADGET__ *v12; // rax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v3 = a1 + 24;
  v6 = sub_18035026C(a1 + 24, &v15);
  v14 = a3;
  v7 = v6 >= 0;
  sub_180007414(&v14);
  v9 = sub_180350494(v3, v8, &v15, &v14);
  sub_180008184(&v14);
  if ( v9 < 0 )
    goto LABEL_8;
  if ( v7 )
  {
LABEL_6:
    if ( v9 >= 0 )
      goto LABEL_7;
LABEL_8:
    sub_18035026C(v3, &v15);
    return (unsigned int)v9;
  }
  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)(a1 - 192));
  if ( !(unsigned int)AddLayeredRef(DisplayNode) )
  {
    v9 = -2147418113;
    goto LABEL_6;
  }
  v9 = 0;
LABEL_7:
  v11 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)(a1 - 192));
  SetGadgetFlags(v11, 0LL, 1LL);
  v12 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)(a1 - 192));
  InvalidateGadget(v12);
  return (unsigned int)v9;
}
