/*
 * XREFs of ?_GetOfflineAvailability@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180428C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z @ 0x180428CAC (-_GetOfflineAvailabilityValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAK@Z.c)
 */

__int64 __fastcall CFSFolder::_GetOfflineAvailability(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int OfflineAvailabilityValue; // eax
  unsigned int v6; // ecx
  unsigned int v8[6]; // [rsp+20h] [rbp-18h] BYREF

  OfflineAvailabilityValue = CFSFolder::_GetOfflineAvailabilityValue(a1, a2, a3, v8);
  v6 = 0;
  if ( OfflineAvailabilityValue )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    a4->vt = 19;
    a4->lVal = v8[0];
  }
  return v6;
}
