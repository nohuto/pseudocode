/*
 * XREFs of _Getcoll @ 0x18008C40C
 * Callers:
 *     ?_Getcoll@_Locinfo@std@@QEBA?AU_Collvec@@XZ @ 0x18010ACD8 (-_Getcoll@_Locinfo@std@@QEBA-AU_Collvec@@XZ.c)
 * Callees:
 *     _GetLocaleName @ 0x18008B23C (_GetLocaleName.c)
 */

_Collvec *__cdecl Getcoll(_Collvec *__return_ptr retstr)
{
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 4);
  *(&retstr->_Page + 1) = ___lc_collate_cp_func();
  retstr->_LocaleName = GetLocaleName(1u);
  return retstr;
}
