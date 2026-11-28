/*
 * XREFs of ?Update@DragData@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x180470090
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall DragData::Update(DragData *this, const Geometry::CPoint *point)
{
  int v3; // eax
  int right; // ecx
  unsigned __int64 v5; // rax
  _DWORD *m_placeModeFeedbackTarget; // rcx
  __int64 v7; // rcx
  const tagPOINT *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v13; // r9

  if ( this->m_rectMonitor.left != point->x || this->m_rectMonitor.top != point->y )
  {
    *(Geometry::CPoint *)&this->m_rectMonitor.left = *point;
    v3 = point->y - HIDWORD(this->m_appLayout.ptr_);
    right = this->m_rectMonitor.right;
    if ( v3 > right )
      right = v3;
    this->m_rectMonitor.right = right;
    if ( right > this->m_rectMonitor.bottom )
    {
      v5 = 0LL;
      if ( *(_QWORD *)&this->m_placeModeTarget )
      {
        m_placeModeFeedbackTarget = (_DWORD *)this->m_placeModeFeedbackTarget;
        while ( *m_placeModeFeedbackTarget != 5 )
        {
          ++v5;
          m_placeModeFeedbackTarget += 6;
          if ( v5 >= *(_QWORD *)&this->m_placeModeTarget )
            goto LABEL_10;
        }
        v7 = *(_QWORD *)&this->m_placeModeFeedbackTarget + 24 * v5;
      }
      else
      {
LABEL_10:
        v7 = 0LL;
      }
      if ( v7 )
        *(_BYTE *)(v7 + 20) = 1;
    }
    this->m_heightMaxDrag = -1;
    if ( Geometry::CRect::Contains((Geometry::CRect *)&this->m_appLayout, point) )
    {
      v10 = *(_QWORD *)(v9 + 112);
      v11 = v10 + 24LL * *(_QWORD *)(v9 + 120);
      while ( v10 != v11 )
      {
        if ( Geometry::CRect::Contains((Geometry::CRect *)(v10 + 4), v8) && *(_BYTE *)(v13 + 20) )
        {
          *(_OWORD *)(v12 + 72) = *(_OWORD *)v13;
          *(_QWORD *)(v12 + 88) = *(_QWORD *)(v13 + 16);
          return 0LL;
        }
        v10 = v13 + 24;
      }
    }
  }
  return 0LL;
}
