/*
 * XREFs of ?_Insert_n@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802A0A3C
 * Callers:
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x1802A0010 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BB0E4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Allocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_KPEAV10@@Z @ 0x180124504 (--$_Allocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAPEAV-$basic_s.c)
 *     ?_Destroy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x18012D958 (-_Destroy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ?_Grow_to@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEBA_K_K@Z @ 0x18012ED84 (-_Grow_to@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18019FD3C (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 *     ?_Ufill@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV32@_KPEBV32@@Z @ 0x1802A12F4 (-_Ufill@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<std::wstring const>::_Insert_n(
        void **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // r14
  char *v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // r15
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 k; // rdi
  __int64 v21; // rsi
  __int64 i; // rdi
  __int64 j; // rax
  __int64 v25; // rcx
  _QWORD *v27; // [rsp+40h] [rbp-78h]
  _QWORD v28[4]; // [rsp+50h] [rbp-68h] BYREF

  v7 = a3 - (_QWORD)*a1;
  v8 = (char *)a1[1];
  if ( ((_BYTE *)a1[2] - v8) >> 5 )
  {
    if ( (__int64)&v8[-a3] >> 5 )
    {
      std::wstring::wstring((__int64)v28, a5);
      v21 = (__int64)a1[1] - 32;
      a1[1] = std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
                v21,
                (__int64)a1[1],
                a1[1]);
      for ( i = a3; a3 != v21; i = a3 )
      {
        v21 -= 32LL;
        std::wstring::operator=(v21 + 32, v21);
      }
      for ( j = i + 32; i != j; j = a3 + 32 )
      {
        std::wstring::operator=(i, (__int64)v28);
        i += 32LL;
      }
    }
    else
    {
      std::wstring::wstring((__int64)v28, a5);
      std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
        a3,
        (__int64)a1[1],
        (_QWORD *)(a3 + 32));
      try
      {
        std::vector<std::wstring const>::_Ufill(v17, a1[1], 1 - (((__int64)a1[1] - a3) >> 5), v28);
      }
      catch ( ... )
      {
        std::vector<std::wstring const>::_Destroy(v18, (_QWORD *)(a3 + 32), (_QWORD *)a1[1] + 4);
        throw;
      }
      a1[1] = (char *)a1[1] + 32;
      v19 = (__int64)a1[1] - 32;
      for ( k = a3; k != v19; k += 32LL )
        std::wstring::operator=(k, (__int64)v28);
    }
    std::wstring::_Tidy(v28, 1, 0LL);
  }
  else
  {
    v9 = (v8 - (_BYTE *)*a1) >> 5;
    if ( 0x7FFFFFFFFFFFFFFLL == v9 )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<std::wstring const>::_Grow_to(a1, v9 + 1);
    v11 = std::_Allocate<std::wstring>(v10);
    v13 = v11;
    v27 = v11;
    v14 = (a3 - (__int64)*a1) >> 5;
    try
    {
      std::vector<std::wstring const>::_Ufill(v12, &v11[4 * v14], 1LL, a5);
      std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
        (__int64)*a1,
        a3,
        v13);
      std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
        a3,
        (__int64)a1[1],
        &v13[4 * v14 + 4]);
    }
    catch ( ... )
    {
      std::vector<std::wstring const>::_Destroy(v15, v27, &v27[4 * v14]);
      std::vector<std::wstring const>::_Destroy(v25, &v27[4 * v14], &v27[4 * v14 + 4]);
      operator delete(v27);
      throw;
    }
    v16 = (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 5) + 1;
    if ( *a1 )
    {
      std::vector<std::wstring const>::_Destroy(v15, *a1, a1[1]);
      operator delete(*a1);
    }
    a1[2] = &v13[4 * v10];
    a1[1] = &v13[4 * v16];
    *a1 = v13;
  }
  *a2 = (char *)*a1 + (v7 & 0xFFFFFFFFFFFFFFE0uLL);
  return a2;
}
