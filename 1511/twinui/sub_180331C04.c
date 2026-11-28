/*
 * XREFs of sub_180331C04 @ 0x180331C04
 * Callers:
 *     sub_18032F074 @ 0x18032F074 (sub_18032F074.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180158A20 @ 0x180158A20 (sub_180158A20.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032DA0C @ 0x18032DA0C (sub_18032DA0C.c)
 *     sub_1803313DC @ 0x1803313DC (sub_1803313DC.c)
 *     sub_18033360C @ 0x18033360C (sub_18033360C.c)
 *     sub_180333BEC @ 0x180333BEC (sub_180333BEC.c)
 *     sub_180333E00 @ 0x180333E00 (sub_180333E00.c)
 */

__int64 __fastcall sub_180331C04(__int64 a1, unsigned int a2, _QWORD *a3)
{
  DirectUI::Element *v6; // rbp
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rdi
  __int64 v9; // rdx
  int v10; // ebx
  DirectUI::Element *v11; // rdi
  DirectUI::Value *Int; // rbx
  int v13; // r8d
  __int64 v14; // rdx
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  DirectUI::Value *v17; // [rsp+70h] [rbp+18h] BYREF
  DirectUI::Element *v18; // [rsp+78h] [rbp+20h] BYREF

  v16 = a2;
  *a3 = 0LL;
  v6 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0x160uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_18033360C(v7);
    v10 = sub_180333BEC(v8, v9, a1, 0LL);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      v6 = v8;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v10 >= 0 )
  {
    v18 = (DirectUI::Element *)sub_18032DA0C((__int64)v6);
    v11 = v18;
    v10 = DirectUI::Element::SetVisible(v18, 1);
    if ( v10 < 0 )
      goto LABEL_16;
    v10 = DirectUI::Element::SetActive(v11, 8);
    if ( v10 < 0 )
      goto LABEL_16;
    v10 = DirectUI::Element::SetLayoutPos(v11, -2);
    if ( v10 < 0 )
      goto LABEL_16;
    v10 = DirectUI::Element::Add((DirectUI::Element *)a1, v11);
    if ( v10 < 0 )
      goto LABEL_16;
    v17 = 0LL;
    Int = (DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
    sub_18021A9A4(&v17);
    v17 = Int;
    if ( Int )
      DirectUI::Element::SetValue(v11, DirectUI::Element::CustomProp, 1, Int);
    sub_18021A9A4(&v17);
    sub_180158A20((__int64)v11 + 192, *(_QWORD *)(a1 + 328));
    *((_QWORD *)v11 + 31) = *(_QWORD *)(a1 + 240);
    *((_DWORD *)v11 + 64) = a2;
    *((_DWORD *)v11 + 69) = *(_DWORD *)(a1 + 600);
    LOBYTE(v13) = *(_BYTE *)(a1 + 580);
    v10 = sub_180333E00((_DWORD)v11, *(_DWORD *)(a1 + 596), v13, 0, 1);
    if ( v10 < 0 || (v10 = sub_1803313DC(a1 + 216, v14, &v16, &v18), v10 < 0) )
    {
LABEL_16:
      DirectUI::Element::Destroy(v6, 0);
    }
    else
    {
      *a3 = v18;
      *(_BYTE *)(a1 + 576) = 0;
    }
  }
  return (unsigned int)v10;
}
