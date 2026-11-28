/*
 * XREFs of _Strxfrm @ 0x18011DE1C
 * Callers:
 *     ?do_transform@?$collate@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBD0@Z @ 0x18011CD60 (-do_transform@-$collate@D@std@@MEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 * Callees:
 *     _GetLocaleHandleByColl @ 0x1801001D4 (_GetLocaleHandleByColl.c)
 *     _GetLocaleHandleById @ 0x1801001D8 (_GetLocaleHandleById.c)
 *     __crtLCMapStringA_Stub @ 0x1801002A0 (__crtLCMapStringA_Stub.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

size_t __fastcall Strxfrm(char *_string1, char *_end1, const char *_string2, const char *_end2, _Ctypevec *ploc)
{
  size_t cchSrc; // rbx
  size_t cchDest; // rsi
  __int64 v7; // rdi
  void *LocaleHandleById; // rbp
  unsigned int code_page; // r14d
  unsigned __int64 LocaleHandleByColl; // rax
  int v13; // eax

  cchSrc = _end2 - _string2;
  cchDest = _end1 - _string1;
  v7 = -1LL;
  if ( ploc )
  {
    LocaleHandleByColl = GetLocaleHandleByColl(ploc);
    code_page = ploc->_Page;
    LocaleHandleById = (void *)LocaleHandleByColl;
  }
  else
  {
    LocaleHandleById = (void *)GetLocaleHandleById(1u);
    code_page = ___lc_collate_cp_func();
  }
  if ( LocaleHandleById || code_page )
  {
    v13 = _crtLCMapStringA_Stub(0LL, LocaleHandleById, 0x400u, _string2, cchSrc, 0LL, 0, code_page, 1);
    if ( v13 )
    {
      v7 = v13;
      if ( v13 <= (int)cchDest )
        _crtLCMapStringA_Stub(0LL, LocaleHandleById, 0x400u, _string2, cchSrc, _string1, cchDest, code_page, 1);
    }
  }
  else
  {
    if ( cchSrc <= cchDest )
      memcpy_0(_string1, _string2, cchSrc);
    return cchSrc;
  }
  return v7;
}
