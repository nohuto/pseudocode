/*
 * XREFs of ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x180047300
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x1800466F4 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x180047854 (-_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUta.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x180047B04 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall DirectUI::OverflowLayout::DoLayout(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        LONG a3,
        int a4)
{
  unsigned int LayoutChildCount; // r12d
  DirectUI::Element *v9; // rcx
  __int64 Children; // rax
  struct tagSIZE v11; // rbx
  bool v12; // zf
  bool v13; // r13
  char v14; // r15
  unsigned int v15; // esi
  __int64 ChildFromLayoutIndex; // rax
  struct DirectUI::Element *v17; // r9
  struct tagSIZE *v18; // rax
  DirectUI::Element *v19; // r15
  struct DirectUI::Element *v20; // r9
  struct DirectUI::Element *v21; // r9
  int v22; // ebx
  unsigned int v23; // r15d
  __int64 v24; // r13
  struct DirectUI::Element *v25; // rax
  struct DirectUI::Element *v26; // [rsp+28h] [rbp-69h]
  int v27; // [rsp+48h] [rbp-49h]
  _BYTE v28[4]; // [rsp+58h] [rbp-39h] BYREF
  int v29; // [rsp+5Ch] [rbp-35h]
  struct DirectUI::Element *v30; // [rsp+60h] [rbp-31h]
  struct tagRECT *Margin; // [rsp+68h] [rbp-29h]
  struct tagRECT v32; // [rsp+70h] [rbp-21h] BYREF
  struct tagSIZE v33; // [rsp+80h] [rbp-11h]
  struct tagSIZE v34; // [rsp+88h] [rbp-9h] BYREF
  __int64 v35; // [rsp+90h] [rbp-1h]
  struct DirectUI::Value *v36; // [rsp+98h] [rbp+7h] BYREF
  DirectUI::Value *v37; // [rsp+A0h] [rbp+Fh] BYREF
  struct tagRECT v38; // [rsp+A8h] [rbp+17h] BYREF

  LODWORD(v30) = a3;
  v29 = a4;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  if ( !LayoutChildCount )
    return;
  v9 = this[4];
  Margin = 0LL;
  v36 = 0LL;
  v33.cx = a3;
  v33.cy = a4;
  *(_QWORD *)&v32.left = 0LL;
  v32.right = a3;
  v32.bottom = a4;
  v34 = 0LL;
  if ( v9 )
  {
    v34 = *DirectUI::Element::GetDesiredSize(v9);
    Margin = (struct tagRECT *)DirectUI::Element::GetMargin(this[4], &v36);
  }
  Children = DirectUI::Element::GetChildren(a2, &v37);
  v11 = v33;
  v12 = this[4] == 0LL;
  v35 = Children;
  v13 = 1;
  v14 = v12;
  v28[0] = 0;
  v15 = 0;
  v38 = 0LL;
  do
  {
    if ( !v13 )
      break;
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v15, Children);
    v17 = (struct DirectUI::Element *)ChildFromLayoutIndex;
    if ( (DirectUI::Element *)ChildFromLayoutIndex == this[4] )
    {
      v14 = 1;
    }
    else if ( (DirectUI::Element *)ChildFromLayoutIndex != this[5] )
    {
      if ( this[4] && v15 < LayoutChildCount - (2 - (v14 != 0)) )
        v18 = &v34;
      else
        v18 = 0LL;
      v13 = DirectUI::OverflowLayout::_PlaceInLayout(
              (DirectUI::OverflowLayout *)Margin,
              a2,
              v11,
              v17,
              (struct DirectUI::MARGINFLAGS *)v28,
              &v32,
              &v38,
              v18,
              Margin);
    }
    Children = v35;
    ++v15;
  }
  while ( v15 < LayoutChildCount );
  v19 = this[4];
  if ( v19 )
  {
    v20 = this[4];
    if ( v13 )
    {
      DirectUI::Layout::UpdateLayoutRect(a2, (_DWORD)v30, v29, v20, 0, 0, 0, 0);
      DirectUI::Element::SetVisible(v19, 0);
    }
    else
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        0LL,
        a2,
        v11,
        v20,
        (struct DirectUI::MARGINFLAGS *)v28,
        &v32,
        &v38,
        0LL,
        Margin);
    }
  }
  v21 = this[5];
  if ( v21 && v21 != this[4] )
  {
    if ( !v13 )
    {
      v22 = v29;
      v23 = (unsigned int)v30;
      LODWORD(v26) = 0;
      DirectUI::UpdateLayoutRectAndSetVisible(
        a2,
        (struct DirectUI::Element *)(unsigned int)v30,
        v29,
        v21,
        v26,
        0,
        0,
        0,
        v27);
      goto LABEL_18;
    }
    DirectUI::OverflowLayout::_PlaceInLayout(
      0LL,
      a2,
      v11,
      v21,
      (struct DirectUI::MARGINFLAGS *)v28,
      &v32,
      &v38,
      0LL,
      Margin);
  }
  v22 = v29;
  v23 = (unsigned int)v30;
LABEL_18:
  if ( v15 < LayoutChildCount )
  {
    v24 = v35;
    do
    {
      v25 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v15, v24);
      if ( v25 != this[4] && v25 != this[5] )
      {
        LODWORD(v26) = 0;
        DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v23, v22, v25, v26, 0, 0, 0, v27);
      }
      ++v15;
    }
    while ( v15 < LayoutChildCount );
  }
  DirectUI::Value::Release(v37);
  SafeRelease<DirectUI::Value>(&v36);
}
