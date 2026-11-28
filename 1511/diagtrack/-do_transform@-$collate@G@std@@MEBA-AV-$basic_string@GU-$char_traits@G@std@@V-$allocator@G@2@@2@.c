/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x18010B2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18002F8B0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     _Wcsxfrm @ 0x18008C2DC (_Wcsxfrm.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall std::collate<unsigned short>::do_transform(
        const _Collvec *a1,
        wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  unsigned __int64 v7; // rax
  const _Collvec *v8; // rdi
  wchar_t *v9; // rax
  wchar_t *v10; // rcx

  *((_QWORD *)a2 + 3) = 7LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *a2 = 0;
  v7 = a4 - a3;
  if ( v7 )
  {
    v8 = a1 + 1;
    do
    {
      std::wstring::resize(a2, v7);
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v9 = a2;
      else
        v9 = *(wchar_t **)a2;
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v10 = a2;
      else
        v10 = *(wchar_t **)a2;
      v7 = Wcsxfrm(v10, &v9[*((_QWORD *)a2 + 2)], a3, a4, v8);
    }
    while ( v7 > *((_QWORD *)a2 + 2) && v7 );
  }
  std::wstring::resize(a2, v7);
  return a2;
}
