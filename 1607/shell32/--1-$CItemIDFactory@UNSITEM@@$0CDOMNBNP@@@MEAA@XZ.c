/*
 * XREFs of ??1?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@MEAA@XZ @ 0x18001AF3C
 * Callers:
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x18000BBDC (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??_G?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@MEAAPEAXI@Z @ 0x1803CDC20 (--_G-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall CItemIDFactory<NSITEM,602722783>::~CItemIDFactory<NSITEM,602722783>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<NSITEM,602722783>::`vftable';
  *a1 = &CItemIDFactory<NSITEM,602722783>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
