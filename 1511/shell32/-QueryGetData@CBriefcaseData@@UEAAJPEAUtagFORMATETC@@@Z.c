/*
 * XREFs of ?QueryGetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1802F92C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBriefcaseData::QueryGetData(CBriefcaseData *this, struct tagFORMATETC *a2)
{
  if ( a2->cfFormat == word_180707A52 && (a2->tymed & 1) != 0 )
    return 0LL;
  else
    return CFSIDLData::QueryGetData(this, a2);
}
