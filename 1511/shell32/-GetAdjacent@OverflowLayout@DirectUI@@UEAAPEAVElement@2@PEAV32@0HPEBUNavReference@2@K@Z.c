/*
 * XREFs of ?GetAdjacent@OverflowLayout@DirectUI@@UEAAPEAVElement@2@PEAV32@0HPEBUNavReference@2@K@Z @ 0x180514C70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct DirectUI::Element *__fastcall DirectUI::OverflowLayout::GetAdjacent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        const struct DirectUI::NavReference *a5,
        BOOL a6)
{
  struct DirectUI::Element *v9; // rdi
  struct DirectUI::Element *v10; // rsi
  int LayoutIndexFromChild; // r15d
  int v12; // r14d
  struct DirectUI::Element **v13; // rbx
  DirectUI::Element *v14; // r14
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  bool v19; // zf
  struct DirectUI::Element *v20; // r8
  bool v21; // zf
  int v22; // r13d
  unsigned int i; // r12d
  __int64 ChildFromLayoutIndex; // rax
  struct DirectUI::Element *v25; // rbx
  int LayoutPos; // eax
  struct DirectUI::Element *v27; // rsi
  BOOL v28; // r14d
  struct DirectUI::Element *v29; // rax
  __int64 v30; // rax
  DirectUI::Element *v31; // rsi
  unsigned int LayoutChildCount; // [rsp+30h] [rbp-88h]
  DirectUI::Element *v34; // [rsp+38h] [rbp-80h]
  int v35; // [rsp+38h] [rbp-80h]
  __int64 v36; // [rsp+40h] [rbp-78h]
  __int64 Children; // [rsp+48h] [rbp-70h]
  DirectUI::Value *v38; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v39[8]; // [rsp+58h] [rbp-60h] BYREF
  struct DirectUI::Element *v40; // [rsp+60h] [rbp-58h]
  char v43; // [rsp+D8h] [rbp+20h]

  if ( (a4 & 1) == 0 )
  {
    v9 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
    v10 = 0LL;
    LayoutIndexFromChild = -1;
    Children = DirectUI::Element::GetChildren(a2, &v38);
    v12 = 0;
    if ( a3 == a2 )
    {
LABEL_71:
      DirectUI::Value::Release(v38);
      return v9;
    }
    if ( !a3 )
    {
      if ( a4 == 8 )
      {
        v12 = 2;
      }
      else if ( a4 != 10 )
      {
        if ( a4 != 12 )
        {
          v13 = this;
          v12 = a4 == 14;
          goto LABEL_31;
        }
        v12 = 3;
      }
      v13 = this;
LABEL_31:
      DirectUI::NavScoring::Init((DirectUI::NavScoring *)v39, a2, a4, a5);
      v43 = 0;
      v36 = 0LL;
      if ( v12 )
      {
        if ( v12 == 1 )
          v22 = 3;
        else
          v22 = v12 == 3;
      }
      else
      {
        v22 = 2;
      }
      for ( i = LayoutIndexFromChild + 1; i < LayoutChildCount; ++i )
      {
        ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(v13, a2, i, Children);
        v34 = (DirectUI::Element *)ChildFromLayoutIndex;
        if ( (struct DirectUI::Element *)ChildFromLayoutIndex != v13[5] )
        {
          v10 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, BOOL))(*(_QWORD *)ChildFromLayoutIndex + 152LL))(
                                              ChildFromLayoutIndex,
                                              0LL,
                                              a4,
                                              a5,
                                              a6);
          if ( v10 )
          {
            v25 = v34;
            LayoutPos = DirectUI::Element::GetLayoutPos(v34);
            v35 = LayoutPos;
            if ( !v43 && LayoutPos == v12 )
              goto LABEL_70;
            if ( LayoutPos == v22 )
            {
              v36 = (__int64)v10;
            }
            else
            {
              if ( DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v39, v25, v10) )
                goto LABEL_52;
              LayoutPos = v35;
              v43 = 1;
            }
            if ( LayoutPos == v12 )
            {
LABEL_52:
              v10 = v40;
              goto LABEL_70;
            }
          }
          v13 = this;
        }
      }
      v27 = v13[5];
      if ( v27 )
      {
        v28 = a6;
        v29 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, BOOL))(*(_QWORD *)v27 + 152LL))(
                                            v27,
                                            0LL,
                                            a4,
                                            a5,
                                            a6);
        v13 = this;
        if ( v29 )
          DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v39, this[5], v29);
      }
      else
      {
        v28 = a6;
      }
      v10 = v40;
      if ( !v40 )
      {
        v30 = v36;
        if ( !v36 )
        {
          while ( LayoutIndexFromChild > 0 && !v30 )
          {
            v31 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                         v13,
                                         a2,
                                         (unsigned int)--LayoutIndexFromChild,
                                         Children);
            if ( DirectUI::Element::GetLayoutPos(v31) == v22 )
            {
              v30 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, BOOL))(*(_QWORD *)v31 + 152LL))(
                      v31,
                      0LL,
                      a4,
                      a5,
                      v28);
              v13 = this;
              v36 = v30;
            }
            else
            {
              v30 = v36;
            }
          }
        }
        v10 = (struct DirectUI::Element *)v30;
      }
      goto LABEL_70;
    }
    v12 = DirectUI::Element::GetLayoutPos(a3);
    if ( v12 == 4 )
    {
      v13 = this;
      LayoutIndexFromChild = LayoutChildCount;
      goto LABEL_13;
    }
    v20 = a3;
    v13 = this;
    LayoutIndexFromChild = DirectUI::Layout::GetLayoutIndexFromChild((DirectUI::Layout *)this, a2, v20);
    switch ( v12 )
    {
      case 0:
        if ( a4 == 10 )
          goto LABEL_31;
        goto LABEL_13;
      case 1:
        v21 = a4 == 14;
        break;
      case 2:
        v21 = a4 == 8;
        break;
      case 3:
        v21 = a4 == 12;
        break;
      default:
LABEL_13:
        if ( LayoutIndexFromChild <= 0 )
        {
LABEL_70:
          v9 = v10;
          goto LABEL_71;
        }
        while ( 1 )
        {
          if ( v10 )
            goto LABEL_70;
          v14 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                       v13,
                                       a2,
                                       (unsigned int)--LayoutIndexFromChild,
                                       Children);
          v15 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, BOOL))(*(_QWORD *)v14 + 152LL))(
                  v14,
                  0LL,
                  a4,
                  a5,
                  a6);
          if ( v15 )
          {
            v16 = DirectUI::Element::GetLayoutPos(v14);
            if ( !v16 )
            {
              if ( a4 == 8 )
                v10 = (struct DirectUI::Element *)v15;
              goto LABEL_69;
            }
            v17 = v16 - 1;
            if ( !v17 )
            {
              v19 = a4 == 12;
LABEL_64:
              if ( v19 )
                v10 = (struct DirectUI::Element *)v15;
              goto LABEL_69;
            }
            v18 = v17 - 1;
            if ( !v18 )
            {
              v19 = a4 == 10;
              goto LABEL_64;
            }
            if ( v18 == 1 )
            {
              v19 = a4 == 14;
              goto LABEL_64;
            }
          }
LABEL_69:
          v13 = this;
          if ( LayoutIndexFromChild <= 0 )
            goto LABEL_70;
        }
    }
    if ( v21 )
      goto LABEL_31;
    goto LABEL_13;
  }
  return DirectUI::Layout::GetAdjacent((DirectUI::Layout *)this, a2, a3, a4, a5, a6);
}
