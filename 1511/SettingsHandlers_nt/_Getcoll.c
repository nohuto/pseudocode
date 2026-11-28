/*
 * XREFs of _Getcoll @ 0x18001296C
 * Callers:
 *     ?_Getcoll@_Locinfo@std@@QEBA?AU_Collvec@@XZ @ 0x180121F64 (-_Getcoll@_Locinfo@std@@QEBA-AU_Collvec@@XZ.c)
 * Callees:
 *     _GetLocaleName @ 0x180012D74 (_GetLocaleName.c)
 */

_Collvec *__cdecl Getcoll(_Collvec *__return_ptr retstr)
{
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 4);
  *(&retstr->_Page + 1) = ___lc_collate_cp_func();
  retstr->_LocaleName = (wchar_t *)GetLocaleName(1LL);
  return retstr;
}
