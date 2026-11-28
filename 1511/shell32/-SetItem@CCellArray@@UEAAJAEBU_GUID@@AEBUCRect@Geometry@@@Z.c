/*
 * XREFs of ?SetItem@CCellArray@@UEAAJAEBU_GUID@@AEBUCRect@Geometry@@@Z @ 0x1805CDCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C4248 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ??$_EnumerateAllCells@V_lambda_77c619a1d1478e0bd888e917095f94e4_@@@CCellArray@@AEBAXV_lambda_77c619a1d1478e0bd888e917095f94e4_@@@Z @ 0x1805CD574 (--$_EnumerateAllCells@V_lambda_77c619a1d1478e0bd888e917095f94e4_@@@CCellArray@@AEBAXV_lambda_77c.c)
 *     ?_IsRectEmpty@CCellArray@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x1805CDE14 (-_IsRectEmpty@CCellArray@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 *     ?_SetRectValue@CCellArray@@AEAAXAEBUCRect@Geometry@@AEBU_GUID@@@Z @ 0x1805CE0F8 (-_SetRectValue@CCellArray@@AEAAXAEBUCRect@Geometry@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CCellArray::SetItem(CCellArray *this, const struct _GUID *a2, LONG *a3)
{
  unsigned int v6; // ebx
  LONG v7; // ecx
  LONG v8; // eax
  Geometry::CRect *v9; // rcx
  struct tagPOINT v11[2]; // [rsp+20h] [rbp-10h] BYREF
  struct tagPOINT v12; // [rsp+68h] [rbp+38h] BYREF

  v6 = 0;
  if ( !CCellArray::_IsRectEmpty(this, (const struct Geometry::CRect *)a3) )
    return (unsigned int)-2147024809;
  v11[0] = (struct tagPOINT)a2;
  v11[1] = (struct tagPOINT)&v12;
  LOBYTE(v12.x) = 0;
  CCellArray::_EnumerateAllCells<_lambda_77c619a1d1478e0bd888e917095f94e4_>(this, v11);
  if ( LOBYTE(v12.x) )
    return (unsigned int)-2147024809;
  v7 = a3[3];
  v11[0].x = a3[2] - 1;
  v12.x = *a3;
  v8 = a3[1];
  v11[0].y = v7 - 1;
  v12.y = v8;
  if ( Geometry::CRect::Contains((CCellArray *)((char *)this + 16), &v12) && Geometry::CRect::Contains(v9, v11) )
    CCellArray::_SetRectValue(this, (const struct Geometry::CRect *)a3, a2);
  else
    return (unsigned int)-2147024809;
  return v6;
}
