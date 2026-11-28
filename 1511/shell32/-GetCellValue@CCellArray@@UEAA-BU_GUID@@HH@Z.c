/*
 * XREFs of ?GetCellValue@CCellArray@@UEAA?BU_GUID@@HH@Z @ 0x1805CD9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@?$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z @ 0x1805BEA38 (-Contains@-$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C4248 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_GetCellValueNoIgnore@CCellArray@@AEBA?BU_GUID@@HH@Z @ 0x1805CDDA0 (-_GetCellValueNoIgnore@CCellArray@@AEBA-BU_GUID@@HH@Z.c)
 */

struct _GUID *__fastcall CCellArray::GetCellValue(
        CCellArray *this,
        struct _GUID *__return_ptr retstr,
        LONG a3,
        LONG a4)
{
  int v6; // r8d
  int v7; // r9d
  struct _GUID v9; // [rsp+20h] [rbp-18h] BYREF
  struct tagPOINT v10; // [rsp+40h] [rbp+8h] BYREF

  v10.x = a3;
  v10.y = a4;
  *retstr = (struct _GUID)xmmword_1806AF758;
  if ( Geometry::CRect::Contains((CCellArray *)((char *)this + 16), &v10) )
    *retstr = *CCellArray::_GetCellValueNoIgnore(this, &v9, v6, v7);
  if ( (int)CSet<_GUID>::Contains((__int64 *)this + 5, (__int64)retstr) >= 0 )
    *retstr = (struct _GUID)xmmword_1806AF758;
  return retstr;
}
