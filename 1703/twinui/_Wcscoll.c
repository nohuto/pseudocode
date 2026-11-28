/*
 * XREFs of _Wcscoll @ 0x18011DBF8
 * Callers:
 *     ?do_compare@?$collate@_W@std@@MEBAHPEB_W000@Z @ 0x1801118A0 (-do_compare@-$collate@_W@std@@MEBAHPEB_W000@Z.c)
 * Callees:
 *     _GetLocaleHandleByColl @ 0x1801001D4 (_GetLocaleHandleByColl.c)
 *     _GetLocaleHandleById @ 0x1801001D8 (_GetLocaleHandleById.c)
 *     __crtCompareStringW_Stub @ 0x180100254 (__crtCompareStringW_Stub.c)
 */

__int64 __fastcall Wcscoll(
        const wchar_t *_string1,
        const wchar_t *_end1,
        const wchar_t *_string2,
        const wchar_t *_end2,
        _Ctypevec *ploc)
{
  const wchar_t *v5; // rbp
  __int64 v6; // rsi
  const wchar_t *_LpString2; // r14
  __int64 _CchCount2; // rdi
  unsigned int v9; // ebx
  unsigned __int64 LocaleHandleByColl; // rax
  void *v11; // r15
  int v12; // ecx
  unsigned int v13; // eax
  unsigned int _Code_page; // eax
  int v15; // ebx

  v5 = _string1;
  v6 = _end1 - _string1;
  _LpString2 = _string2;
  _CchCount2 = _end2 - _string2;
  v9 = 1;
  if ( ploc )
    LocaleHandleByColl = GetLocaleHandleByColl(ploc);
  else
    LocaleHandleByColl = GetLocaleHandleById(1u);
  v11 = (void *)LocaleHandleByColl;
  if ( LocaleHandleByColl )
  {
    _Code_page = ___lc_collate_cp_func();
    v15 = _crtCompareStringW_Stub(v11, 0x1000u, v5, v6, _LpString2, _CchCount2, _Code_page);
    if ( v15 )
    {
      return (unsigned int)(v15 - 2);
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
    if ( (int)v6 < (int)_CchCount2 )
      v12 = v6;
    while ( 1 )
    {
      if ( v12 <= 0 )
      {
        v13 = 0;
        goto LABEL_12;
      }
      if ( *v5 != *_LpString2 )
        break;
      ++v5;
      ++_LpString2;
      --v12;
    }
    v13 = *v5 < *_LpString2 ? -1 : 1;
LABEL_12:
    if ( v13 || (_DWORD)v6 == (_DWORD)_CchCount2 )
    {
      return v13;
    }
    else if ( (int)v6 < (int)_CchCount2 )
    {
      return (unsigned int)-1;
    }
  }
  return v9;
}
