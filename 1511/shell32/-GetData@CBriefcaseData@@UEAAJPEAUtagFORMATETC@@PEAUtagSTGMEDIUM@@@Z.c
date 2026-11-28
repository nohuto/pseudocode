/*
 * XREFs of ?GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802F8270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBriefcaseData::GetData(struct IDataObject *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  if ( a2->cfFormat == word_180707A52 && (a2->tymed & 1) != 0 )
    return CBriefcaseData_GetBriefObj(this, a3);
  else
    return CFSIDLData::GetData((CFSIDLData *)this, a2, a3);
}
