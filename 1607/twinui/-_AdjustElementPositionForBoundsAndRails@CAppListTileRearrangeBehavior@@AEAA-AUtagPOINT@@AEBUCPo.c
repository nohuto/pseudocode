/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1803F9D04
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1803F9920 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$MinMax@JHJ@@YAJJHJ@Z @ 0x1803F977C (--$MinMax@JHJ@@YAJJHJ@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18058EA68 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18058EBE8 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        __int64 *a3)
{
  struct DirectUI::Element *v3; // r15
  struct DirectUI::Element *Parent; // rax
  int v7; // esi
  struct tagSIZE v8; // rdx
  LONG cx; // edi
  int v10; // eax
  int v11; // esi
  int v12; // r15d
  int v13; // edi
  int v14; // r12d
  bool v15; // r14
  struct DirectUI::Value *Location; // rax
  int v17; // ebx
  __int64 v18; // rax
  bool v19; // al
  struct tagSIZE ElementExtent; // [rsp+20h] [rbp-28h]
  struct DirectUI::Element *v22; // [rsp+28h] [rbp-20h]
  __int128 v23; // [rsp+30h] [rbp-18h]
  __int64 v25; // [rsp+98h] [rbp+50h]
  struct DirectUI::Value *v26; // [rsp+A0h] [rbp+58h] BYREF
  struct tagSIZE v27; // [rsp+A8h] [rbp+60h]

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  v25 = *a3;
  v22 = v3;
  ElementExtent = DUI_GetElementExtent(v3);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0;
  v27 = DUI_GetElementExtent(Parent);
  cx = v27.cx;
  v10 = 0;
  if ( *((_BYTE *)this + 48) )
  {
    v26 = 0LL;
    v23 = (__int128)*DirectUI::Element::GetPadding(v3, &v26);
    CValuePtr::Release(&v26);
    v10 = DWORD2(v23);
    v7 = v23;
  }
  v11 = -v7;
  v12 = v10 - ElementExtent.cx + cx;
  v13 = v25;
  if ( (int)v25 >= v11 )
  {
    if ( (int)v25 > v12 )
      v13 = v12;
    LODWORD(v25) = v13;
  }
  else
  {
    v13 = v11;
    LODWORD(v25) = v11;
  }
  v14 = MinMax<long,int,long>(SHIDWORD(v25), *(_QWORD *)&v8, v27.cy - ElementExtent.cy);
  HIDWORD(v25) = v14;
  if ( *((_BYTE *)this + 48) )
  {
    v15 = 1;
    Location = (struct DirectUI::Value *)DUI_GetLocation(v22, 1LL);
    v17 = (int)Location;
    v26 = Location;
    v18 = DUI_GetLocation(*((_QWORD *)this + 18), 1LL);
    if ( v17 != v11 )
      v15 = v17 == v12;
    v19 = HIDWORD(v26) == HIDWORD(v18);
    if ( v15 )
    {
      if ( HIDWORD(v26) != HIDWORD(v18) )
      {
LABEL_18:
        LODWORD(v25) = v17;
        goto LABEL_19;
      }
      if ( v14 != HIDWORD(v26) && v13 != v17 )
        v19 = 0;
    }
    else
    {
      HIDWORD(v25) = HIDWORD(v26);
    }
    if ( !v19 )
      goto LABEL_18;
  }
LABEL_19:
  *(_QWORD *)a2 = v25;
  return (struct tagPOINT)a2;
}
