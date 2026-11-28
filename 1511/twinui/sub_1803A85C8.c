/*
 * XREFs of sub_1803A85C8 @ 0x1803A85C8
 * Callers:
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_18004E430 @ 0x18004E430 (sub_18004E430.c)
 *     sub_18004E464 @ 0x18004E464 (sub_18004E464.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1803A85C8(DirectUI::Element *a1, void *a2)
{
  HDC v4; // rdx
  signed __int32 v5; // esi
  HDC v6; // rbp
  HGDIOBJ v7; // rax
  HDC v8; // rbx
  void *v9; // rdi
  struct HGADGET__ *DisplayNode; // rax
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  HDC hdc; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  HDC v15; // [rsp+38h] [rbp-20h]

  sub_18004E464(&v14, 0LL);
  v4 = v15;
  if ( v15 )
  {
LABEL_4:
    sub_18004E3D0(&v12, v4);
    v6 = hdc;
    if ( hdc )
    {
      v5 = 0;
    }
    else
    {
      v5 = sub_1800B1F90();
      if ( v5 < 0 )
      {
LABEL_9:
        sub_18004E39C(&v12);
        goto LABEL_10;
      }
      v6 = hdc;
    }
    v7 = SelectObject(v6, a2);
    v8 = hdc;
    v9 = v7;
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    DrawGadgetTree(DisplayNode, v8, 0LL, 7LL);
    SelectObject(v6, v9);
    goto LABEL_9;
  }
  v5 = sub_1800B1F90();
  if ( v5 >= 0 )
  {
    v4 = v15;
    goto LABEL_4;
  }
LABEL_10:
  sub_18004E430(&v14);
  return (unsigned int)v5;
}
