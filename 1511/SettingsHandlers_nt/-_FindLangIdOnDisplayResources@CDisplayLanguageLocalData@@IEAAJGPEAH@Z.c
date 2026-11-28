/*
 * XREFs of ?_FindLangIdOnDisplayResources@CDisplayLanguageLocalData@@IEAAJGPEAH@Z @ 0x18022EC28
 * Callers:
 *     ?GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z @ 0x18022E17C (-GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::_FindLangIdOnDisplayResources(
        CDisplayLanguageLocalData *this,
        unsigned __int16 a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  unsigned int v7; // edi

  *a3 = 0;
  v4 = 0;
  v7 = -2147023728;
  while ( v4 < (unsigned __int64)((*((_QWORD *)this + 1) - *(_QWORD *)this) / 694LL) )
  {
    if ( a2 == wcstol((const wchar_t *)(*(_QWORD *)this + 694LL * v4 + 684), 0LL, 16) )
    {
      *a3 = v4;
      return 0;
    }
    ++v4;
  }
  return v7;
}
