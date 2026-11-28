/*
 * XREFs of ?Parse@UDPMacro@CHX_MTF_DS@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x1802349EC
 * Callers:
 *     ?ParsePhase@UDPEngine@CHX_MTF_DS@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180234C70 (-ParsePhase@UDPEngine@CHX_MTF_DS@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001537C (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067EC8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18006828C (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18006A31C (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18007E06C (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18011D450 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0@Z @ 0x1802359FC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-$_String_const.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CHX_MTF_DS::UDPMacro::Parse(__int64 **a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // r13d
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  _QWORD *v9; // rcx
  wchar_t v10; // dx
  unsigned __int64 i; // r15
  _QWORD *v12; // rcx
  __int64 *v13; // r14
  __int64 *v14; // rdi
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r9
  _QWORD v19[3]; // [rsp+30h] [rbp-51h] BYREF
  void *v20[4]; // [rsp+48h] [rbp-39h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+68h] [rbp-19h] BYREF
  void *v22[4]; // [rsp+78h] [rbp-9h] BYREF

  v19[1] = -2LL;
  v19[2] = a2;
  GetLocalTime(&SystemTime);
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  v6 = 1;
  std::wstring::reserve((__int64)a2, a3[2]);
  v7 = 0LL;
  v8 = a3[2];
  if ( v8 )
  {
    do
    {
      if ( a3[3] < 8uLL )
        v9 = a3;
      else
        v9 = (_QWORD *)*a3;
      v10 = *((_WORD *)v9 + v7);
      if ( v10 == 37 )
      {
        for ( i = v7 + 1; i < v8; ++i )
        {
          if ( a3[3] < 8uLL )
            v12 = a3;
          else
            v12 = (_QWORD *)*a3;
          if ( *((_WORD *)v12 + i) == 37 )
            break;
        }
        if ( i >= v8 )
        {
          v16 = std::wstring::end(a3, v19);
          std::wstring::append(a2, v17, *v16);
          return a2;
        }
        std::wstring::substr(a3, v20, v7 + 1, i - v7 - 1);
        v13 = *a1;
        v14 = (__int64 *)(*a1)[1];
        while ( !*((_BYTE *)v14 + 25) )
        {
          if ( (int)std::wstring::compare((__int64)(v14 + 4), v20) >= 0 )
          {
            v13 = v14;
            v14 = (__int64 *)*v14;
          }
          else
          {
            v14 = (__int64 *)v14[2];
          }
        }
        if ( v13 == *a1 || (int)std::wstring::compare((__int64)v20, v13 + 4) < 0 )
          v13 = *a1;
        if ( v13 == *a1 )
        {
          std::wstring::push_back(a2, 0x25u);
          std::wstring::append(a2, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v7 = i;
        }
        else
        {
          v19[0] = &SystemTime;
          v15 = v13[11];
          if ( !v15 )
            std::_Xbad_function_call();
          (*(void (__fastcall **)(__int64, void **, _QWORD *))(*(_QWORD *)v15 + 16LL))(v15, v22, v19);
          v6 |= 2u;
          std::wstring::append(a2, v22, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::_Tidy(v22, 1, 0LL);
          v7 = i + 1;
        }
        std::wstring::_Tidy(v20, 1, 0LL);
      }
      else
      {
        std::wstring::push_back(a2, v10);
        ++v7;
      }
      v8 = a3[2];
    }
    while ( v7 < v8 );
  }
  return a2;
}
