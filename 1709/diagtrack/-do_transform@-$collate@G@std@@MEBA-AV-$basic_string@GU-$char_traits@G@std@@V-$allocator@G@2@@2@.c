/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x18018EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180033AC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::collate<unsigned short>::do_transform(
        const _Collvec *a1,
        __int64 a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  size_t v7; // rax
  const _Collvec *v8; // rdi
  wchar_t *v9; // rcx
  __int64 v10; // rax
  wchar_t *v11; // rcx
  wchar_t *v12; // rcx

  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v7 = a4 - a3;
  if ( v7 )
  {
    v8 = a1 + 1;
    while ( 1 )
    {
      v9 = (wchar_t *)a2;
      if ( v7 > *(_QWORD *)(a2 + 16) )
      {
        std::wstring::append(a2, v7 - *(_QWORD *)(a2 + 16), 0LL);
      }
      else
      {
        *(_QWORD *)(a2 + 16) = v7;
        if ( *(_QWORD *)(a2 + 24) >= 8uLL )
          v9 = *(wchar_t **)a2;
        v9[v7] = 0;
      }
      v10 = a2;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        v10 = *(_QWORD *)a2;
      v11 = (wchar_t *)a2;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        v11 = *(wchar_t **)a2;
      v7 = _Wcsxfrm(v11, (wchar_t *)(v10 + 2LL * *(_QWORD *)(a2 + 16)), a3, a4, v8);
      if ( v7 <= *(_QWORD *)(a2 + 16) )
        break;
      if ( !v7 )
        goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    if ( v7 > *(_QWORD *)(a2 + 16) )
    {
      std::wstring::append(a2, v7 - *(_QWORD *)(a2 + 16), 0LL);
      return a2;
    }
  }
  *(_QWORD *)(a2 + 16) = v7;
  v12 = (wchar_t *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v12 = *(wchar_t **)a2;
  v12[v7] = 0;
  return a2;
}
