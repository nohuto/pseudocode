/*
 * XREFs of ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x180034F30
 * Callers:
 *     <none>
 * Callees:
 *     _Wcsxfrm @ 0x18001DD78 (_Wcsxfrm.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18002F1F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::collate<wchar_t>::do_transform(
        const _Collvec *a1,
        _QWORD *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  size_t v7; // rax
  const _Collvec *v8; // rdi
  _QWORD *v9; // rcx
  wchar_t *v10; // rax
  wchar_t *v11; // rcx
  _QWORD *v12; // rcx

  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  v7 = a4 - a3;
  if ( v7 )
  {
    v8 = a1 + 1;
    while ( 1 )
    {
      if ( v7 > a2[2] )
      {
        std::wstring::append(a2, v7 - a2[2], 0);
      }
      else
      {
        a2[2] = v7;
        v9 = a2[3] < 8uLL ? a2 : (_QWORD *)*a2;
        *((_WORD *)v9 + v7) = 0;
      }
      v10 = a2[3] < 8uLL ? (wchar_t *)a2 : (wchar_t *)*a2;
      v11 = a2[3] < 8uLL ? (wchar_t *)a2 : (wchar_t *)*a2;
      v7 = Wcsxfrm(v11, &v10[a2[2]], a3, a4, v8);
      if ( v7 <= a2[2] )
        break;
      if ( !v7 )
        goto LABEL_17;
    }
  }
  else
  {
LABEL_17:
    if ( v7 > a2[2] )
    {
      std::wstring::append(a2, v7 - a2[2], 0);
      return a2;
    }
  }
  a2[2] = v7;
  if ( a2[3] < 8uLL )
    v12 = a2;
  else
    v12 = (_QWORD *)*a2;
  *((_WORD *)v12 + v7) = 0;
  return a2;
}
