/*
 * XREFs of ?GetAdjacent@OverflowLayout@DirectUI@@UEAAPEAVElement@2@PEAV32@0HPEBUNavReference@2@K@Z @ 0x1804FC090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall DirectUI::OverflowLayout::GetAdjacent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        const struct DirectUI::NavReference *a5,
        unsigned int a6)
{
  struct DirectUI::Element *v10; // rbx
  struct DirectUI::Element *v11; // rdi
  int LayoutIndexFromChild; // r15d
  int LayoutPos; // ebp
  bool v14; // zf
  __int64 v15; // r13
  int v16; // r12d
  unsigned int v17; // r14d
  struct DirectUI::Element **v18; // rdi
  __int64 ChildFromLayoutIndex; // rax
  int v20; // eax
  struct DirectUI::Element *v21; // rcx
  struct DirectUI::Element *v22; // rax
  DirectUI::Element *v23; // rdi
  DirectUI::Element *v24; // r14
  __int64 v25; // rbp
  int v26; // eax
  int v27; // eax
  int v28; // eax
  bool v29; // zf
  unsigned int LayoutChildCount; // [rsp+30h] [rbp-78h]
  int v32; // [rsp+34h] [rbp-74h]
  __int64 Children; // [rsp+38h] [rbp-70h]
  DirectUI::Element *v34; // [rsp+40h] [rbp-68h]
  DirectUI::Value *v35; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v36[8]; // [rsp+50h] [rbp-58h] BYREF
  struct DirectUI::Element *v37; // [rsp+58h] [rbp-50h]
  char v40; // [rsp+C8h] [rbp+20h]

  if ( (a4 & 1) == 0 )
  {
    v10 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
    v11 = 0LL;
    LayoutIndexFromChild = -1;
    Children = DirectUI::Element::GetChildren(a2, &v35);
    LayoutPos = 0;
    if ( a3 == a2 )
    {
LABEL_67:
      DirectUI::Value::Release(v35);
      return v10;
    }
    if ( !a3 )
    {
      if ( a4 == 8 )
      {
        LayoutPos = 2;
      }
      else if ( a4 != 10 )
      {
        if ( a4 == 12 )
          LayoutPos = 3;
        else
          LayoutPos = a4 == 14;
      }
      goto LABEL_22;
    }
    LayoutPos = DirectUI::Element::GetLayoutPos(a3);
    if ( LayoutPos != 4 )
    {
      LayoutIndexFromChild = DirectUI::Layout::GetLayoutIndexFromChild((DirectUI::Layout *)this, a2, a3);
      if ( LayoutPos )
      {
        switch ( LayoutPos )
        {
          case 1:
            v14 = a4 == 14;
            break;
          case 2:
            v14 = a4 == 8;
            break;
          case 3:
            v14 = a4 == 12;
            break;
          default:
            goto LABEL_65;
        }
        if ( !v14 )
          goto LABEL_65;
      }
      else if ( a4 != 10 )
      {
        goto LABEL_65;
      }
LABEL_22:
      DirectUI::NavScoring::Init((DirectUI::NavScoring *)v36, a2, a4, a5);
      v40 = 0;
      v15 = 0LL;
      if ( LayoutPos )
      {
        if ( LayoutPos == 1 )
          v16 = 3;
        else
          v16 = LayoutPos == 3;
      }
      else
      {
        v16 = 2;
      }
      v17 = LayoutIndexFromChild + 1;
      if ( LayoutIndexFromChild + 1 < LayoutChildCount )
      {
        v18 = this;
        do
        {
          ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(v18, a2, v17, Children);
          v34 = (DirectUI::Element *)ChildFromLayoutIndex;
          if ( (struct DirectUI::Element *)ChildFromLayoutIndex != v18[5] )
          {
            v11 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)ChildFromLayoutIndex + 152LL))(
                                                ChildFromLayoutIndex,
                                                0LL,
                                                a4,
                                                a5,
                                                a6);
            if ( v11 )
            {
              v20 = DirectUI::Element::GetLayoutPos(v34);
              v32 = v20;
              if ( !v40 && v20 == LayoutPos )
                goto LABEL_66;
              if ( v20 == v16 )
              {
                v15 = (__int64)v11;
              }
              else
              {
                if ( DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v36, v34, v11) )
                  goto LABEL_46;
                v20 = v32;
                v40 = 1;
              }
              if ( v20 == LayoutPos )
              {
LABEL_46:
                v11 = v37;
                goto LABEL_66;
              }
            }
            v18 = this;
          }
          ++v17;
        }
        while ( v17 < LayoutChildCount );
      }
      v21 = this[5];
      if ( v21 )
      {
        v22 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v21 + 152LL))(
                                            v21,
                                            0LL,
                                            a4,
                                            a5,
                                            a6);
        if ( v22 )
          DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v36, this[5], v22);
      }
      v11 = v37;
      if ( !v37 )
      {
        if ( !v15 )
        {
          while ( LayoutIndexFromChild > 0 && !v15 )
          {
            v23 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                         this,
                                         a2,
                                         (unsigned int)--LayoutIndexFromChild,
                                         Children);
            if ( DirectUI::Element::GetLayoutPos(v23) == v16 )
              v15 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v23 + 152LL))(
                      v23,
                      0LL,
                      a4,
                      a5,
                      a6);
          }
        }
        v11 = (struct DirectUI::Element *)v15;
      }
LABEL_66:
      v10 = v11;
      goto LABEL_67;
    }
    LayoutIndexFromChild = LayoutChildCount;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
LABEL_65:
          if ( LayoutIndexFromChild <= 0 || v11 )
            goto LABEL_66;
          v24 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                       this,
                                       a2,
                                       (unsigned int)--LayoutIndexFromChild,
                                       Children);
          v25 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v24 + 152LL))(
                  v24,
                  0LL,
                  a4,
                  a5,
                  a6);
        }
        while ( !v25 );
        v26 = DirectUI::Element::GetLayoutPos(v24);
        if ( v26 )
          break;
        if ( a4 == 8 )
          v11 = (struct DirectUI::Element *)v25;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        v29 = a4 == 12;
        goto LABEL_60;
      }
      v28 = v27 - 1;
      if ( !v28 )
        break;
      if ( v28 == 1 )
      {
        v29 = a4 == 14;
LABEL_60:
        if ( v29 )
          v11 = (struct DirectUI::Element *)v25;
      }
    }
    v29 = a4 == 10;
    goto LABEL_60;
  }
  return DirectUI::Layout::GetAdjacent((DirectUI::Layout *)this, a2, a3, a4, a5, a6);
}
