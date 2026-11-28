/*
 * XREFs of ?_Insert_n@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18022EEDC
 * Callers:
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x18022E4AC (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??$_Allocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_KPEAV10@@Z @ 0x1801172B8 (--$_Allocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAPEAV-$basic_s.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180119254 (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18011A060 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18011AEA8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Grow_to@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEBA_K_K@Z @ 0x1801220A8 (-_Grow_to@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ?_Destroy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x180175280 (-_Destroy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ?_Ufill@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV32@_KPEBV32@@Z @ 0x18022F7AC (-_Ufill@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<std::wstring const>::_Insert_n(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v7; // r14
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // r15
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rsi
  _QWORD *k; // rdi
  _QWORD *v21; // rsi
  _QWORD *i; // rdi
  _QWORD *j; // rax
  __int64 v25; // rcx
  _QWORD *v27; // [rsp+40h] [rbp-78h]
  _QWORD v28[4]; // [rsp+50h] [rbp-68h] BYREF

  v7 = a3 - *a1;
  v8 = (_QWORD *)a1[1];
  if ( (a1[2] - (__int64)v8) >> 5 )
  {
    if ( ((__int64)v8 - a3) >> 5 )
    {
      std::wstring::wstring(v28, a5);
      v21 = (_QWORD *)(a1[1] - 32);
      a1[1] = std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
                (__int64)v21,
                a1[1],
                a1[1]);
      for ( i = (_QWORD *)a3; (_QWORD *)a3 != v21; i = (_QWORD *)a3 )
      {
        v21 -= 4;
        std::wstring::operator=(v21 + 4, v21);
      }
      for ( j = i + 4; i != j; j = (_QWORD *)(a3 + 32) )
      {
        std::wstring::operator=(i, v28);
        i += 4;
      }
    }
    else
    {
      std::wstring::wstring(v28, a5);
      std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
        a3,
        a1[1],
        a3 + 32);
      try
      {
        std::vector<std::wstring const>::_Ufill(v17, a1[1], 1 - ((a1[1] - a3) >> 5), v28);
      }
      catch ( ... )
      {
        std::vector<std::wstring const>::_Destroy(v18, (_QWORD *)(a3 + 32), (_QWORD *)(a1[1] + 32));
        throw;
      }
      a1[1] += 32LL;
      v19 = a1[1] - 32;
      for ( k = (_QWORD *)a3; k != (_QWORD *)v19; k += 4 )
        std::wstring::operator=(k, v28);
    }
    std::wstring::_Tidy(v28, 1, 0LL);
  }
  else
  {
    v9 = ((__int64)v8 - *a1) >> 5;
    if ( 0x7FFFFFFFFFFFFFFLL == v9 )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<std::wstring const>::_Grow_to(a1, v9 + 1);
    v11 = std::_Allocate<std::wstring>(v10);
    v13 = (__int64)v11;
    v27 = v11;
    v14 = (a3 - *a1) >> 5;
    try
    {
      std::vector<std::wstring const>::_Ufill(v12, &v11[4 * v14], 1LL, a5);
      std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(*a1, a3, v13);
      std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
        a3,
        a1[1],
        v13 + 32 * (v14 + 1));
    }
    catch ( ... )
    {
      std::vector<std::wstring const>::_Destroy(v15, v27, &v27[4 * v14]);
      std::vector<std::wstring const>::_Destroy(v25, &v27[4 * v14], &v27[4 * v14 + 4]);
      operator delete(v27);
      throw;
    }
    v16 = ((a1[1] - *a1) >> 5) + 1;
    if ( *a1 )
    {
      std::vector<std::wstring const>::_Destroy(v15, (_QWORD *)*a1, (_QWORD *)a1[1]);
      operator delete((void *)*a1);
    }
    a1[2] = v13 + 32 * v10;
    a1[1] = v13 + 32 * v16;
    *a1 = v13;
  }
  *a2 = *a1 + (v7 & 0xFFFFFFFFFFFFFFE0uLL);
  return a2;
}
