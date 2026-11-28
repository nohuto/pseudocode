/*
 * XREFs of ?Parse@UDPMacro@CHX_MTF_DS@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180279AAC
 * Callers:
 *     ?ParsePhase@UDPEngine@CHX_MTF_DS@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180279D10 (-ParsePhase@UDPEngine@CHX_MTF_DS@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E744 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18006EADC (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800707B0 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180080230 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180162320 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@U_Nil@2@U42@U42@U42@U42@U42@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAU_SYSTEMTIME@@@Z @ 0x180279330 (--R-$_Func_class@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAU_SYSTEMTIME@@.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0@Z @ 0x18027ACA4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-$_String_const.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CHX_MTF_DS::UDPMacro::Parse(__int64 **a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  _QWORD *v8; // rcx
  wchar_t v9; // dx
  unsigned __int64 i; // r14
  _QWORD *v11; // rcx
  __int64 *v12; // r15
  __int64 *v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r9
  __int64 v18; // [rsp+40h] [rbp-41h] BYREF
  void *v19[4]; // [rsp+48h] [rbp-39h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+68h] [rbp-19h] BYREF
  void *v21[4]; // [rsp+78h] [rbp-9h] BYREF

  GetLocalTime(&SystemTime);
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::reserve((__int64)a2, a3[2]);
  v6 = 0LL;
  v7 = a3[2];
  if ( v7 )
  {
    do
    {
      if ( a3[3] < 8uLL )
        v8 = a3;
      else
        v8 = (_QWORD *)*a3;
      v9 = *((_WORD *)v8 + v6);
      if ( v9 == 37 )
      {
        for ( i = v6 + 1; i < v7; ++i )
        {
          if ( a3[3] < 8uLL )
            v11 = a3;
          else
            v11 = (_QWORD *)*a3;
          if ( *((_WORD *)v11 + i) == 37 )
            break;
        }
        if ( i >= v7 )
        {
          v15 = std::wstring::end(a3, &v18);
          std::wstring::append(a2, v16, *v15);
          return a2;
        }
        std::wstring::substr(a3, v19, v6 + 1, i - v6 - 1);
        v12 = *a1;
        v13 = (__int64 *)(*a1)[1];
        while ( !*((_BYTE *)v13 + 25) )
        {
          if ( (int)std::wstring::compare((__int64)(v13 + 4), v19) >= 0 )
          {
            v12 = v13;
            v13 = (__int64 *)*v13;
          }
          else
          {
            v13 = (__int64 *)v13[2];
          }
        }
        if ( v12 == *a1 || (int)std::wstring::compare((__int64)v19, v12 + 4) < 0 )
          v12 = *a1;
        if ( v12 == *a1 )
        {
          std::wstring::push_back(a2, 0x25u);
          std::wstring::append(a2, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v6 = i;
        }
        else
        {
          v14 = (_QWORD *)std::_Func_class<std::wstring,_SYSTEMTIME *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                            (__int64)(v12 + 8),
                            (__int64)v21,
                            (__int64)&SystemTime);
          std::wstring::append(a2, v14, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::_Tidy(v21, 1, 0LL);
          v6 = i + 1;
        }
        std::wstring::_Tidy(v19, 1, 0LL);
      }
      else
      {
        std::wstring::push_back(a2, v9);
        ++v6;
      }
      v7 = a3[2];
    }
    while ( v6 < v7 );
  }
  return a2;
}
