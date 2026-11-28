/*
 * XREFs of ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18028431C
 * Callers:
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18028248C (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ??RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A5DB0 (--RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV-$basic_string@GU-$char_tra.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange(
        __int64 a1,
        __int64 *a2,
        const wchar_t *a3)
{
  __int64 v3; // rbp
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 i; // rbx
  __int64 *result; // rax

  v3 = *(_QWORD *)a1;
  v7 = *(_QWORD *)a1;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  while ( !*(_BYTE *)(v8 + 25) )
  {
    if ( SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()(a1, v8 + 32, a3) )
    {
      v8 = *(_QWORD *)(v8 + 16);
    }
    else
    {
      if ( *(_BYTE *)(v7 + 25)
        && SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()(
             a1,
             (__int64)a3,
             (const wchar_t *)(v8 + 32)) )
      {
        v7 = v8;
      }
      v3 = v8;
      v8 = *(_QWORD *)v8;
    }
  }
  if ( *(_BYTE *)(v7 + 25) )
    i = *(_QWORD *)a1 + 8LL;
  else
    i = v7;
LABEL_12:
  for ( i = *(_QWORD *)i; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
  {
    if ( SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()(
           a1,
           (__int64)a3,
           (const wchar_t *)(i + 32)) )
    {
      v7 = i;
      goto LABEL_12;
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v7;
  return result;
}
