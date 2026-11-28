/*
 * XREFs of ?GetClassID@CResultsFolder@@UEAAJPEAU_GUID@@@Z @ 0x1801BA2F0
 * Callers:
 *     ?GetClassID@CResultsFolder@@WBA@EAAJPEAU_GUID@@@Z @ 0x1801BA300 (-GetClassID@CResultsFolder@@WBA@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::GetClassID(CResultsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ResultsFolder;
  return result;
}
