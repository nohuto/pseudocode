/*
 * XREFs of ?GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z @ 0x1802FE0D4
 * Callers:
 *     ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x1802FE590 (-MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall Geometry::CRect::GetNearestEdgeToPointDistanceSquared(
        Geometry::CRect *this,
        const Geometry::CPoint *pt)
{
  int *v3; // rdx
  int *v4; // rcx
  int v5; // ebx
  int v6; // ebx
  signed int v7; // r8d
  signed int v8; // ebx
  int v9; // esi
  signed int v10; // ecx
  int v11; // r10d
  int v12; // esi
  int v13; // ebx
  int v14; // r11d
  int v15; // edx

  v5 = 0;
  if ( !Geometry::CRect::Contains(this, pt) )
  {
    v6 = v3[1];
    if ( v6 >= v4[1] && v6 <= v4[3] )
    {
      v7 = abs32(*v3 - this->left);
      v8 = abs32(*v3 - this->right);
      if ( v7 < v8 )
        v8 = v7;
      return (unsigned int)(v8 * v8);
    }
    v9 = *v3;
    if ( *v3 >= *v4 && v9 <= v4[2] )
    {
      v10 = abs32(v6 - v4[1]);
      v8 = abs32(v6 - this->bottom);
      if ( v10 < v8 )
        v8 = v10;
      return (unsigned int)(v8 * v8);
    }
    v11 = (v9 - *v4) * (v9 - *v4);
    v12 = (v9 - v4[2]) * (v9 - v4[2]);
    v13 = (v6 - v4[3]) * (v6 - v4[3]);
    v14 = (v3[1] - v4[1]) * (v3[1] - v4[1]);
    v15 = v11;
    if ( v11 + v13 >= v13 + v12 )
      v15 = v12;
    v5 = v15 + v13;
    if ( v11 + v14 >= v14 + v12 )
      v11 = v12;
    if ( v11 + v14 < v5 )
      return (unsigned int)(v11 + v14);
  }
  return (unsigned int)v5;
}
