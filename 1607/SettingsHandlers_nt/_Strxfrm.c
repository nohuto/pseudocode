/*
 * XREFs of _Strxfrm @ 0x18003B8DC
 * Callers:
 *     ?do_transform@?$collate@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBD0@Z @ 0x18003AB00 (-do_transform@-$collate@D@std@@MEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     _GetLocaleHandleById @ 0x18001DFB8 (_GetLocaleHandleById.c)
 *     _GetLocaleHandleByColl @ 0x18001DFD8 (_GetLocaleHandleByColl.c)
 *     __crtLCMapStringA_Stub @ 0x18001E0B4 (__crtLCMapStringA_Stub.c)
 */

size_t __cdecl Strxfrm(char *String1, char *End1, const char *a3, const char *a4, const _Collvec *a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  size_t v7; // rdi
  __int64 LocaleHandleById; // rbp
  unsigned int v11; // r14d
  __int64 LocaleHandleByColl; // rax
  int v13; // eax

  v5 = a4 - a3;
  v6 = End1 - String1;
  v7 = -1LL;
  if ( a5 )
  {
    LocaleHandleByColl = GetLocaleHandleByColl(&a5->_Page);
    v11 = *(&a5->_Page + 1);
    LocaleHandleById = LocaleHandleByColl;
  }
  else
  {
    LocaleHandleById = GetLocaleHandleById(1u);
    v11 = ___lc_collate_cp_func();
  }
  if ( LocaleHandleById || v11 )
  {
    v13 = _crtLCMapStringA_Stub(0LL, LocaleHandleById, 1024LL, (__int64)a3, v5, 0LL, 0, v11, 1);
    if ( v13 )
    {
      v7 = v13;
      if ( v13 <= (int)v6 )
        _crtLCMapStringA_Stub(0LL, LocaleHandleById, 1024LL, (__int64)a3, v5, (__int64)String1, v6, v11, 1);
    }
  }
  else
  {
    if ( v5 <= v6 )
      memcpy_0(String1, a3, v5);
    return v5;
  }
  return v7;
}
