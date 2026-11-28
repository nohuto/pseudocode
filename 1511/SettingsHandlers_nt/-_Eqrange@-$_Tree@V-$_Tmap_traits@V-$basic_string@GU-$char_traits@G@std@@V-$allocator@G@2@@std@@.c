/*
 * XREFs of ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18026C2F4
 * Callers:
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18026A664 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ??Rcase_insensitive_less@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18026824C (--Rcase_insensitive_less@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange(
        __int64 a1,
        _QWORD *a2,
        const wchar_t *a3)
{
  __int64 *v3; // rbp
  __int64 *v7; // rdi
  const wchar_t *v8; // rbx
  const wchar_t *v9; // rbx
  _QWORD *result; // rax

  v3 = *(__int64 **)a1;
  v7 = *(__int64 **)a1;
  v8 = *(const wchar_t **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( case_insensitive_less::operator()(a1, (__int64)(v8 + 16), a3) )
    {
      v8 = (const wchar_t *)*((_QWORD *)v8 + 2);
    }
    else
    {
      if ( *((_BYTE *)v7 + 25) && case_insensitive_less::operator()(a1, (__int64)a3, v8 + 16) )
        v7 = (__int64 *)v8;
      v3 = (__int64 *)v8;
      v8 = *(const wchar_t **)v8;
    }
  }
  if ( *((_BYTE *)v7 + 25) )
    v9 = *(const wchar_t **)(*(_QWORD *)a1 + 8LL);
  else
    v9 = (const wchar_t *)*v7;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( case_insensitive_less::operator()(a1, (__int64)a3, v9 + 16) )
    {
      v7 = (__int64 *)v9;
      v9 = *(const wchar_t **)v9;
    }
    else
    {
      v9 = (const wchar_t *)*((_QWORD *)v9 + 2);
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v7;
  return result;
}
