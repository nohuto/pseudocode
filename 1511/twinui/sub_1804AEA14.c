/*
 * XREFs of sub_1804AEA14 @ 0x1804AEA14
 * Callers:
 *     sub_1804AE88C @ 0x1804AE88C (sub_1804AE88C.c)
 *     sub_1804B2274 @ 0x1804B2274 (sub_1804B2274.c)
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

__int64 __fastcall sub_1804AEA14(DirectUI::Element *a1, DirectUI::Element *a2)
{
  struct __ExceptionPtr *v4; // rdi
  int v5; // eax
  struct __ExceptionPtr *v6; // rsi
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rcx
  struct DirectUI::Element *Parent; // rax
  int v12; // ebx
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  struct __ExceptionPtr *v16; // [rsp+90h] [rbp+40h] BYREF
  struct __ExceptionPtr *v17; // [rsp+98h] [rbp+48h] BYREF

  v15 = 0LL;
  v17 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v5 = sub_1802D53E8(0, 0, &v17);
  v6 = v17;
  if ( v5 < 0 )
    goto LABEL_10;
  if ( (int)sub_1802D53E8(0, 0, &v16) < 0 || (int)sub_1802D5634((__int64)v6, *(_DWORD *)v6 & 0xFFFFFFF, (__int64)a1) < 0 )
  {
    v4 = v16;
LABEL_10:
    DirectUI::Element::SetLayoutPos(a2, 4);
    DirectUI::Element::SetLayoutPos(a1, -3);
    goto LABEL_11;
  }
  v4 = v16;
  if ( (int)sub_1802D5634((__int64)v16, *(_DWORD *)v16 & 0xFFFFFFF, (__int64)a2) < 0 )
    goto LABEL_10;
  v17 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v17);
  v8 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v8->cy);
  }
  sub_1804ACF14(&v17);
  v9 = sub_18021A914(40);
  LOBYTE(v10) = 1;
  v14 = v9;
  ChangeCurrentAnimationScenario(v10, &unk_18063E428);
  Parent = DirectUI::Element::GetParent(a1);
  v12 = sub_180489CEC(&v15, (__int64)v6, (__int64)v4, (__int64)Parent, v14, 4, (__int64)&v16);
  ChangeCurrentAnimationScenario(0LL, &unk_18063E428);
  if ( v12 < 0 )
    goto LABEL_10;
LABEL_11:
  if ( v4 )
  {
    sub_1802D5774((__int64)v4);
    sub_1800566C0(v4);
  }
  if ( v6 )
  {
    sub_1802D5774((__int64)v6);
    sub_1800566C0(v6);
  }
  return sub_1801F49F0(&v15);
}
