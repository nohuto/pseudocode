/*
 * XREFs of ?GetAdjacent@OverflowLayout@DirectUI@@UEAAPEAVElement@2@PEAV32@0HPEBUNavReference@2@K@Z @ 0x180481330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  __int64 v14; // r13
  int v15; // r12d
  bool v16; // zf
  bool v17; // al
  DirectUI::Element *v18; // r14
  __int64 v19; // rbp
  int v20; // eax
  int v21; // eax
  int v22; // eax
  bool v23; // zf
  unsigned int v24; // r14d
  struct DirectUI::Element **v25; // rdi
  __int64 ChildFromLayoutIndex; // rax
  int v27; // eax
  struct DirectUI::Element *v28; // rcx
  struct DirectUI::Element *v29; // rax
  DirectUI::Element *v30; // rdi
  __int64 v32; // [rsp+20h] [rbp-88h]
  unsigned int LayoutChildCount; // [rsp+30h] [rbp-78h]
  int v34; // [rsp+34h] [rbp-74h]
  __int64 Children; // [rsp+38h] [rbp-70h]
  DirectUI::Element *v36; // [rsp+40h] [rbp-68h]
  DirectUI::Value *v37; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v38[8]; // [rsp+50h] [rbp-58h] BYREF
  struct DirectUI::Element *v39; // [rsp+58h] [rbp-50h]
  char v42; // [rsp+C8h] [rbp+20h]

  if ( (a4 & 1) == 0 )
  {
    v10 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
    v11 = 0LL;
    LayoutIndexFromChild = -1;
    Children = DirectUI::Element::GetChildren(a2, &v37);
    LayoutPos = 0;
    if ( a3 == a2 )
    {
LABEL_70:
      DirectUI::Value::Release(v37);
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
      goto LABEL_8;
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
            v16 = a4 == 14;
            break;
          case 2:
            v16 = a4 == 8;
            break;
          case 3:
            v16 = a4 == 12;
            break;
          default:
            goto LABEL_40;
        }
        v17 = v16;
      }
      else
      {
        if ( a4 == 10 )
          goto LABEL_8;
        v17 = 0;
      }
      if ( !v17 )
        goto LABEL_40;
LABEL_8:
      DirectUI::NavScoring::Init((DirectUI::NavScoring *)v38, a2, a4, a5);
      v42 = 0;
      v14 = 0LL;
      if ( LayoutPos )
      {
        if ( LayoutPos == 1 )
          v15 = 3;
        else
          v15 = LayoutPos == 3;
      }
      else
      {
        v15 = 2;
      }
      v24 = LayoutIndexFromChild + 1;
      if ( LayoutIndexFromChild + 1 < LayoutChildCount )
      {
        v25 = this;
        do
        {
          ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(v25, a2, v24, Children, v32);
          v36 = (DirectUI::Element *)ChildFromLayoutIndex;
          if ( (struct DirectUI::Element *)ChildFromLayoutIndex != v25[5] )
          {
            LODWORD(v32) = a6;
            v11 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *))(*(_QWORD *)ChildFromLayoutIndex + 152LL))(
                                                ChildFromLayoutIndex,
                                                0LL,
                                                a4,
                                                a5);
            if ( v11 )
            {
              v27 = DirectUI::Element::GetLayoutPos(v36);
              v34 = v27;
              if ( !v42 && v27 == LayoutPos )
                goto LABEL_69;
              if ( v27 == v15 )
              {
                v14 = (__int64)v11;
              }
              else
              {
                if ( DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v38, v36, v11) )
                  goto LABEL_63;
                v27 = v34;
                v42 = 1;
              }
              if ( v27 == LayoutPos )
              {
LABEL_63:
                v11 = v39;
                goto LABEL_69;
              }
            }
            v25 = this;
          }
          ++v24;
        }
        while ( v24 < LayoutChildCount );
      }
      v28 = this[5];
      if ( v28 )
      {
        LODWORD(v32) = a6;
        v29 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *))(*(_QWORD *)v28 + 152LL))(
                                            v28,
                                            0LL,
                                            a4,
                                            a5);
        if ( v29 )
          DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v38, this[5], v29);
      }
      v11 = v39;
      if ( !v39 )
      {
        if ( !v14 )
        {
          while ( LayoutIndexFromChild > 0 && !v14 )
          {
            v30 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                         this,
                                         a2,
                                         (unsigned int)--LayoutIndexFromChild,
                                         Children,
                                         v32);
            if ( DirectUI::Element::GetLayoutPos(v30) == v15 )
            {
              LODWORD(v32) = a6;
              v14 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *))(*(_QWORD *)v30 + 152LL))(
                      v30,
                      0LL,
                      a4,
                      a5);
            }
          }
        }
        v11 = (struct DirectUI::Element *)v14;
      }
LABEL_69:
      v10 = v11;
      goto LABEL_70;
    }
    LayoutIndexFromChild = LayoutChildCount;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
LABEL_40:
          if ( LayoutIndexFromChild <= 0 || v11 )
            goto LABEL_69;
          v18 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                       this,
                                       a2,
                                       (unsigned int)--LayoutIndexFromChild,
                                       Children,
                                       v32);
          LODWORD(v32) = a6;
          v19 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *))(*(_QWORD *)v18 + 152LL))(
                  v18,
                  0LL,
                  a4,
                  a5);
        }
        while ( !v19 );
        v20 = DirectUI::Element::GetLayoutPos(v18);
        if ( v20 )
          break;
        if ( a4 == 8 )
          v11 = (struct DirectUI::Element *)v19;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        v23 = a4 == 12;
        goto LABEL_35;
      }
      v22 = v21 - 1;
      if ( !v22 )
        break;
      if ( v22 == 1 )
      {
        v23 = a4 == 14;
LABEL_35:
        if ( v23 )
          v11 = (struct DirectUI::Element *)v19;
      }
    }
    v23 = a4 == 10;
    goto LABEL_35;
  }
  return DirectUI::Layout::GetAdjacent((DirectUI::Layout *)this, a2, a3, a4, a5, a6);
}
