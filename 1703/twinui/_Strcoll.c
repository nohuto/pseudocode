/*
 * XREFs of _Strcoll @ 0x18011DAAC
 * Callers:
 *     ?do_compare@?$collate@D@std@@MEBAHPEBD000@Z @ 0x18011B320 (-do_compare@-$collate@D@std@@MEBAHPEBD000@Z.c)
 * Callees:
 *     _GetLocaleHandleByColl @ 0x1801001D4 (_GetLocaleHandleByColl.c)
 *     _GetLocaleHandleById @ 0x1801001D8 (_GetLocaleHandleById.c)
 *     __crtCompareStringA_Stub @ 0x18010024C (__crtCompareStringA_Stub.c)
 *     memcmp_0 @ 0x180120FD0 (memcmp_0.c)
 */

__int64 __fastcall Strcoll(
        const char *_string1,
        const char *_end1,
        const char *_string2,
        const char *_end2,
        _Ctypevec *ploc)
{
  int _CchCount2; // edi
  int _CchCount1; // esi
  unsigned int v9; // ebx
  void *LocaleHandleByColl; // rbp
  unsigned int _Code_page; // eax
  int v12; // eax
  unsigned int v13; // eax
  int v14; // ebx

  _CchCount2 = (_DWORD)_end2 - (_DWORD)_string2;
  _CchCount1 = (_DWORD)_end1 - (_DWORD)_string1;
  v9 = 1;
  if ( ploc )
  {
    LocaleHandleByColl = (void *)GetLocaleHandleByColl(ploc);
    _Code_page = ploc->_Page;
  }
  else
  {
    LocaleHandleByColl = (void *)GetLocaleHandleById(1u);
    _Code_page = ___lc_collate_cp_func();
  }
  if ( LocaleHandleByColl )
  {
    v14 = _crtCompareStringA_Stub(
            0LL,
            LocaleHandleByColl,
            0x1000u,
            _string1,
            _CchCount1,
            _string2,
            _CchCount2,
            _Code_page);
    if ( v14 )
    {
      return (unsigned int)(v14 - 2);
    }
    else
    {
      v9 = 0x7FFFFFFF;
      *_errno() = 22;
    }
  }
  else
  {
    v12 = _CchCount2;
    if ( _CchCount1 < _CchCount2 )
      v12 = _CchCount1;
    v13 = memcmp_0(_string1, _string2, v12);
    if ( v13 || _CchCount1 == _CchCount2 )
    {
      return v13;
    }
    else if ( _CchCount1 < _CchCount2 )
    {
      return (unsigned int)-1;
    }
  }
  return v9;
}
