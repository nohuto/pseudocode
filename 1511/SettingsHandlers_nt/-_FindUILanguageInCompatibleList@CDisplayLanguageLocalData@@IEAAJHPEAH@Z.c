/*
 * XREFs of ?_FindUILanguageInCompatibleList@CDisplayLanguageLocalData@@IEAAJHPEAH@Z @ 0x18022ECD0
 * Callers:
 *     ?IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x18022E378 (-IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?_BuildCompatibleBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJXZ @ 0x18022EA00 (-_BuildCompatibleBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJXZ.c)
 */

__int64 __fastcall CDisplayLanguageLocalData::_FindUILanguageInCompatibleList(
        CDisplayLanguageLocalData *this,
        int a2,
        unsigned int *a3)
{
  __int64 v3; // rbp
  int v4; // ebx
  unsigned int i; // edi

  v3 = a2;
  v4 = 0;
  if ( !((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) / 200LL) )
    v4 = CDisplayLanguageLocalData::_BuildCompatibleBaseLanguageTable(this);
  if ( v4 >= 0 )
  {
    v4 = -2147023728;
    for ( i = 0; i < (unsigned __int64)((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) / 200LL); ++i )
    {
      if ( CompareStringOrdinal(
             (LPCWCH)(*(_QWORD *)this + 694 * v3 + 512),
             -1,
             (LPCWCH)(*((_QWORD *)this + 4) + 200LL * i),
             -1,
             1) == 2 )
      {
        v4 = 0;
        *a3 = i;
        return (unsigned int)v4;
      }
    }
  }
  return (unsigned int)v4;
}
