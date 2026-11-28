/*
 * XREFs of _Wcscoll @ 0x180023B98
 * Callers:
 *     ?do_compare@?$collate@_W@std@@MEBAHPEB_W000@Z @ 0x180030060 (-do_compare@-$collate@_W@std@@MEBAHPEB_W000@Z.c)
 *     ?do_compare@?$collate@G@std@@MEBAHPEBG000@Z @ 0x180116DA0 (-do_compare@-$collate@G@std@@MEBAHPEBG000@Z.c)
 * Callees:
 *     _GetLocaleHandleByColl @ 0x18001DD5C (_GetLocaleHandleByColl.c)
 *     _GetLocaleHandleById @ 0x18001DD60 (_GetLocaleHandleById.c)
 *     __crtCompareStringW_Stub @ 0x18001DDDC (__crtCompareStringW_Stub.c)
 */

int __cdecl Wcscoll(const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4, const _Collvec *a5)
{
  const wchar_t *v5; // rbp
  signed __int64 v6; // rsi
  const wchar_t *v7; // r14
  signed __int64 v8; // rdi
  int v9; // ebx
  __int64 LocaleHandleByColl; // rax
  unsigned int v11; // r15d
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // eax
  int v15; // ebx

  v5 = a1;
  v6 = a2 - a1;
  v7 = a3;
  v8 = a4 - a3;
  v9 = 1;
  if ( a5 )
    LocaleHandleByColl = GetLocaleHandleByColl(&a5->_Page);
  else
    LocaleHandleByColl = GetLocaleHandleById(1u);
  v11 = LocaleHandleByColl;
  if ( LocaleHandleByColl )
  {
    v14 = ___lc_collate_cp_func();
    v15 = _crtCompareStringW_Stub(v11, 0x1000u, (__int64)v5, v6, (__int64)v7, v8, v14);
    if ( v15 )
    {
      return v15 - 2;
    }
    else
    {
      v9 = 0x7FFFFFFF;
      *_errno() = 22;
    }
  }
  else
  {
    v12 = v8;
    if ( (int)v6 < (int)v8 )
      v12 = v6;
    while ( 1 )
    {
      if ( v12 <= 0 )
      {
        v13 = 0;
        goto LABEL_12;
      }
      if ( *v5 != *v7 )
        break;
      ++v5;
      ++v7;
      --v12;
    }
    v13 = *v5 < *v7 ? -1 : 1;
LABEL_12:
    if ( v13 || (_DWORD)v6 == (_DWORD)v8 )
    {
      return v13;
    }
    else if ( (int)v6 < (int)v8 )
    {
      return -1;
    }
  }
  return v9;
}
