/*
 * XREFs of _Wcsxfrm @ 0x18001DD78
 * Callers:
 *     ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x180034F30 (-do_transform@-$collate@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x1801314C0 (-do_transform@-$collate@G@std@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     _GetLocaleHandleById @ 0x18001DFB8 (_GetLocaleHandleById.c)
 *     _GetLocaleHandleByColl @ 0x18001DFD8 (_GetLocaleHandleByColl.c)
 *     __crtLCMapStringW_Stub @ 0x18001E0C0 (__crtLCMapStringW_Stub.c)
 */

size_t __cdecl Wcsxfrm(wchar_t *String1, wchar_t *End1, const wchar_t *a3, const wchar_t *a4, const _Collvec *a5)
{
  size_t v6; // r14
  size_t v7; // rdi
  size_t v8; // rsi
  unsigned __int64 v9; // rbx
  __int64 LocaleHandleByColl; // rax
  int v12; // r15d
  unsigned __int8 *v13; // rbp
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax

  v6 = End1 - String1;
  v7 = -1LL;
  v8 = a4 - a3;
  v9 = 0LL;
  if ( a5 )
    LocaleHandleByColl = GetLocaleHandleByColl(a5);
  else
    LocaleHandleByColl = GetLocaleHandleById(1LL);
  v12 = LocaleHandleByColl;
  if ( LocaleHandleByColl )
  {
    v13 = (unsigned __int8 *)malloc(v6);
    if ( v13 )
    {
      v14 = ___lc_collate_cp_func();
      v15 = _crtLCMapStringW_Stub(v12, 1024, (_DWORD)a3, v8, (__int64)v13, v6, v14);
      v7 = v15;
      if ( v15 )
      {
        do
        {
          String1[v9] = v13[v9];
          ++v9;
        }
        while ( v9 < v15 );
      }
      else
      {
        v16 = ___lc_collate_cp_func();
        v17 = _crtLCMapStringW_Stub(v12, 1024, (_DWORD)a3, v8, 0LL, 0, v16);
        v7 = v17;
        if ( !v17 )
          v7 = 0x7FFFFFFFLL;
      }
      free(v13);
    }
  }
  else
  {
    if ( v8 <= v6 )
      memcpy_0(String1, a3, 2 * v8);
    return v8;
  }
  return v7;
}
