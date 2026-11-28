/*
 * XREFs of ?GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z @ 0x18032A9F4
 * Callers:
 *     ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18032AE80 (-MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall Geometry::CRect::GetNearestEdgeToPointDistanceSquared(
        Geometry::CRect *this,
        const Geometry::CPoint *pt)
{
  bool v2; // al
  int *v3; // rdx
  int *v4; // rcx
  _DWORD *v5; // r10
  int v6; // r9d
  int v7; // r8d
  int v8; // r9d
  signed int v9; // r8d
  signed int v10; // r9d
  int v11; // r11d
  signed int v12; // ecx
  int v13; // eax
  int v14; // ecx
  int v15; // edx
  int v16; // r8d
  int v17; // ecx
  int v18; // r8d

  v2 = Geometry::CRect::Contains(this, pt);
  v6 = 0;
  if ( !v2 )
  {
    v7 = v3[1];
    v8 = v4[1];
    if ( v7 >= v8 && v7 <= v4[3] )
    {
      v9 = abs32(*v3 - *v5);
      v10 = abs32(*v3 - v5[2]);
      if ( v9 < v10 )
        v10 = v9;
      return (unsigned int)(v10 * v10);
    }
    v11 = *v3;
    if ( *v3 >= *v4 && v11 <= v4[2] )
    {
      v12 = abs32(v7 - v8);
      v10 = abs32(v7 - v5[3]);
      if ( v12 < v10 )
        v10 = v12;
      return (unsigned int)(v10 * v10);
    }
    v13 = (v11 - *v4) * (v11 - *v4);
    v14 = (v7 - v8) * (v7 - v8);
    v15 = v13 + v14;
    v16 = (v7 - v5[3]) * (v7 - v5[3]);
    v17 = (v11 - v5[2]) * (v11 - v5[2]) + v14;
    v6 = (v11 - *v5) * (v11 - *v5) + v16;
    v18 = (v11 - v5[2]) * (v11 - v5[2]) + v16;
    if ( v15 >= v17 )
      v15 = v17;
    if ( v6 >= v18 )
      v6 = v18;
    if ( v15 < v6 )
      return (unsigned int)v15;
  }
  return (unsigned int)v6;
}
