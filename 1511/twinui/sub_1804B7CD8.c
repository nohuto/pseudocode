/*
 * XREFs of sub_1804B7CD8 @ 0x1804B7CD8
 * Callers:
 *     sub_1804D7C60 @ 0x1804D7C60 (sub_1804D7C60.c)
 *     sub_1804D7E30 @ 0x1804D7E30 (sub_1804D7E30.c)
 *     sub_1804D8200 @ 0x1804D8200 (sub_1804D8200.c)
 *     sub_1804E02B8 @ 0x1804E02B8 (sub_1804E02B8.c)
 *     sub_1805D1098 @ 0x1805D1098 (sub_1805D1098.c)
 *     sub_1805D1958 @ 0x1805D1958 (sub_1805D1958.c)
 *     sub_1805D2810 @ 0x1805D2810 (sub_1805D2810.c)
 *     sub_1805D4050 @ 0x1805D4050 (sub_1805D4050.c)
 *     sub_1805D4CC0 @ 0x1805D4CC0 (sub_1805D4CC0.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A914 @ 0x18021A914 (sub_18021A914.c)
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_180489CEC @ 0x180489CEC (sub_180489CEC.c)
 *     sub_1804ACF14 @ 0x1804ACF14 (sub_1804ACF14.c)
 */

__int64 __fastcall sub_1804B7CD8(DirectUI::Element *a1, DirectUI::Element *a2, _DWORD *a3)
{
  struct __ExceptionPtr *v6; // rbx
  int v7; // eax
  struct __ExceptionPtr *v8; // rdi
  int v9; // r14d
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v11; // r14
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Value *v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  struct __ExceptionPtr *v16; // [rsp+90h] [rbp+40h] BYREF
  struct __ExceptionPtr *v17; // [rsp+98h] [rbp+48h] BYREF

  if ( a3 )
    *a3 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v17 = 0LL;
  v7 = sub_1802D53E8(0, 0, &v16);
  v8 = v16;
  v9 = v7;
  if ( v7 < 0 )
    goto LABEL_11;
  v9 = sub_1802D53E8(0, 0, &v17);
  if ( v9 < 0 )
  {
    v6 = v17;
LABEL_11:
    DirectUI::Element::SetLayoutPos(a2, -1);
    DirectUI::Element::SetLayoutPos(a1, -3);
    goto LABEL_12;
  }
  sub_1802D5634((__int64)v8, *(_DWORD *)v8 & 0xFFFFFFF, (__int64)a1);
  v6 = v17;
  sub_1802D5634((__int64)v17, *(_DWORD *)v17 & 0xFFFFFFF, (__int64)a2);
  v14 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v14);
  v11 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v11->cy);
  }
  sub_1804ACF14(&v14);
  DirectUI::Element::SetLayoutPos(a2, -3);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  v17 = 0LL;
  LODWORD(v17) = sub_18021A914(40);
  Parent = DirectUI::Element::GetParent(a1);
  v9 = sub_180489CEC(&v15, (__int64)v8, (__int64)v6, (__int64)Parent, (__int64)v17, -1, (__int64)&v16);
  if ( v9 < 0 )
    goto LABEL_11;
  if ( a3 )
    *a3 = (_DWORD)v16;
LABEL_12:
  if ( v6 )
  {
    sub_1802D5774((__int64)v6);
    sub_1800566C0(v6);
  }
  if ( v8 )
  {
    sub_1802D5774((__int64)v8);
    sub_1800566C0(v8);
  }
  sub_1801F49F0(&v15);
  return (unsigned int)v9;
}
