/*
 * XREFs of ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x18007E220
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x18007DCEC (-_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUta.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x18007E5A8 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x18007E5C8 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall DirectUI::OverflowLayout::DoLayout(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        LONG a3,
        LONG a4)
{
  unsigned int LayoutChildCount; // r15d
  DirectUI::Element *v9; // rcx
  __int64 Children; // rax
  struct tagSIZE v11; // rbx
  bool v12; // zf
  char v13; // r12
  unsigned int v14; // esi
  char v15; // r13
  __int64 ChildFromLayoutIndex; // rax
  struct DirectUI::Element *v17; // r9
  struct tagSIZE *v18; // rax
  int v19; // r13d
  struct DirectUI::Element *v20; // r9
  struct DirectUI::Element *v21; // r9
  unsigned int v22; // ebx
  __int64 v23; // r12
  __int64 v24; // rax
  struct DirectUI::Element *v25; // [rsp+28h] [rbp-69h]
  int v26; // [rsp+48h] [rbp-49h]
  char v27; // [rsp+58h] [rbp-39h] BYREF
  char v28; // [rsp+59h] [rbp-38h]
  _DWORD v29[3]; // [rsp+5Ch] [rbp-35h]
  LONG v30; // [rsp+68h] [rbp-29h]
  struct tagRECT v31; // [rsp+70h] [rbp-21h] BYREF
  struct tagSIZE v32; // [rsp+80h] [rbp-11h]
  __int64 v33; // [rsp+88h] [rbp-9h] BYREF
  __int64 v34; // [rsp+90h] [rbp-1h]
  struct DirectUI::Value *v35; // [rsp+98h] [rbp+7h] BYREF
  struct tagRECT v36; // [rsp+A0h] [rbp+Fh] BYREF
  DirectUI::Value *v37; // [rsp+B0h] [rbp+1Fh] BYREF

  v30 = a4;
  v29[0] = a3;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  if ( !LayoutChildCount )
    return;
  v9 = this[4];
  *(_QWORD *)&v29[1] = 0LL;
  v35 = 0LL;
  v32.cx = a3;
  v32.cy = a4;
  *(_QWORD *)&v31.left = 0LL;
  v31.right = a3;
  v31.bottom = a4;
  v33 = 0LL;
  if ( v9 )
  {
    v33 = (__int64)*DirectUI::Element::GetDesiredSize(v9);
    *(_QWORD *)&v29[1] = DirectUI::Element::GetMargin(this[4], &v35);
  }
  Children = DirectUI::Element::GetChildren(a2, &v37);
  v11 = v32;
  v12 = this[4] == 0LL;
  v13 = 1;
  v34 = Children;
  v14 = 0;
  v28 = v12;
  *(_QWORD *)&v36.left = 0LL;
  *(_QWORD *)&v36.right = 0LL;
  v27 = 0;
  v15 = v28;
  do
  {
    if ( !v13 )
      break;
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v14, Children, v25);
    v17 = (struct DirectUI::Element *)ChildFromLayoutIndex;
    if ( (DirectUI::Element *)ChildFromLayoutIndex == this[4] )
    {
      v15 = 1;
    }
    else if ( (DirectUI::Element *)ChildFromLayoutIndex != this[5] )
    {
      if ( this[4] && v14 < LayoutChildCount - (2 - (v15 != 0)) )
        v18 = (struct tagSIZE *)&v33;
      else
        v18 = 0LL;
      v13 = DirectUI::OverflowLayout::_PlaceInLayout(
              *(DirectUI::OverflowLayout **)&v29[1],
              a2,
              v11,
              v17,
              (struct DirectUI::MARGINFLAGS *)&v27,
              &v31,
              &v36,
              v18,
              *(const struct tagRECT **)&v29[1]);
    }
    Children = v34;
    ++v14;
  }
  while ( v14 < LayoutChildCount );
  v19 = v30;
  v20 = this[4];
  if ( v20 )
  {
    if ( v13 )
    {
      LODWORD(v25) = 0;
      DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v29[0], v30, (int)v20, v25, 0, 0, 0, v26);
    }
    else
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        0LL,
        a2,
        v11,
        v20,
        (struct DirectUI::MARGINFLAGS *)&v27,
        &v31,
        &v36,
        0LL,
        *(const struct tagRECT **)&v29[1]);
    }
  }
  v21 = this[5];
  if ( v21 && v21 != this[4] )
  {
    if ( !v13 )
    {
      v22 = v29[0];
      LODWORD(v25) = 0;
      DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v29[0], v19, (int)v21, v25, 0, 0, 0, v26);
      goto LABEL_20;
    }
    DirectUI::OverflowLayout::_PlaceInLayout(
      0LL,
      a2,
      v11,
      v21,
      (struct DirectUI::MARGINFLAGS *)&v27,
      &v31,
      &v36,
      0LL,
      *(const struct tagRECT **)&v29[1]);
  }
  v22 = v29[0];
LABEL_20:
  if ( v14 < LayoutChildCount )
  {
    v23 = v34;
    do
    {
      v24 = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v14, v23, v25);
      if ( (DirectUI::Element *)v24 != this[4] && (DirectUI::Element *)v24 != this[5] )
      {
        LODWORD(v25) = 0;
        DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v22, v19, v24, v25, 0, 0, 0, v26);
      }
      ++v14;
    }
    while ( v14 < LayoutChildCount );
  }
  DirectUI::Value::Release(v37);
  SafeRelease<DirectUI::Value>(&v35);
}
