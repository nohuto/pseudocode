/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x18011EB80
 * Callers:
 *     <none>
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::collate<unsigned short>::do_transform(
        const _Collvec *a1,
        _QWORD *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  _WORD *v7; // rax
  size_t v8; // rax
  const _Collvec *v9; // rbp
  _QWORD *v10; // rcx
  wchar_t *v11; // rax
  wchar_t *v12; // rcx
  _QWORD *v13; // rcx

  a2[3] = 7LL;
  a2[2] = 0LL;
  if ( a2[3] < 8uLL )
    v7 = a2;
  else
    v7 = (_WORD *)*a2;
  *v7 = 0;
  v8 = a4 - a3;
  if ( v8 )
  {
    v9 = a1 + 1;
    while ( 1 )
    {
      if ( v8 > a2[2] )
      {
        std::wstring::append(a2, v8 - a2[2], 0);
      }
      else
      {
        a2[2] = v8;
        v10 = a2[3] < 8uLL ? a2 : (_QWORD *)*a2;
        *((_WORD *)v10 + v8) = 0;
      }
      v11 = a2[3] < 8uLL ? (wchar_t *)a2 : (wchar_t *)*a2;
      v12 = a2[3] < 8uLL ? (wchar_t *)a2 : (wchar_t *)*a2;
      v8 = _Wcsxfrm(v12, &v11[a2[2]], a3, a4, v9);
      if ( v8 <= a2[2] )
        break;
      if ( !v8 )
        goto LABEL_20;
    }
  }
  else
  {
LABEL_20:
    if ( v8 > a2[2] )
    {
      std::wstring::append(a2, v8 - a2[2], 0);
      return a2;
    }
  }
  a2[2] = v8;
  if ( a2[3] < 8uLL )
    v13 = a2;
  else
    v13 = (_QWORD *)*a2;
  *((_WORD *)v13 + v8) = 0;
  return a2;
}
