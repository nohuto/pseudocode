/*
 * XREFs of ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBD0@Z @ 0x180276D88
 * Callers:
 *     ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x180276D4C (-from_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18013109C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18016E060 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0range_error@std@@QEAA@PEBD@Z @ 0x180266090 (--0range_error@std@@QEAA@PEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802DF160 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::from_bytes(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  unsigned __int8 *i; // r8
  __int64 *v9; // r14
  int v10; // eax
  const char *v11; // rdx
  unsigned __int8 *v13; // [rsp+50h] [rbp-69h] BYREF
  int v14; // [rsp+58h] [rbp-61h]
  unsigned __int64 v15; // [rsp+60h] [rbp-59h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v17; // [rsp+80h] [rbp-39h]
  __int64 v18[2]; // [rsp+88h] [rbp-31h] BYREF
  unsigned __int64 v19; // [rsp+98h] [rbp-21h]
  unsigned __int64 v20; // [rsp+A0h] [rbp-19h]
  __int64 v21[4]; // [rsp+A8h] [rbp-11h] BYREF

  v17 = -2LL;
  v13 = a3;
  v14 = 0;
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  v21[3] = 7LL;
  v21[2] = 0LL;
  LOWORD(v21[0]) = 0;
  if ( !*(_BYTE *)(a1 + 92) )
    *(_DWORD *)(a1 + 88) = `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::from_bytes'::`2'::_State0;
  std::wstring::append(v18, 8uLL, 0);
  *(_QWORD *)(a1 + 96) = 0LL;
  for ( i = v13; ; *(_QWORD *)(a1 + 96) = i - a3 )
  {
    if ( i == a4 )
    {
      std::wstring::wstring(a2, v21);
      goto LABEL_26;
    }
    v9 = v18;
    if ( v20 >= 8 )
      v9 = (__int64 *)v18[0];
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int8 *, unsigned __int8 *, unsigned __int8 **, __int64 *, unsigned __int64, unsigned __int64 *))(**(_QWORD **)(a1 + 8) + 48LL))(
            *(_QWORD *)(a1 + 8),
            a1 + 88,
            i,
            a4,
            &v13,
            v9,
            (unsigned __int64)v9 + 2 * v19,
            &v15);
    if ( v10 < 0 )
    {
LABEL_24:
      if ( !*(_BYTE *)(a1 + 94) )
      {
        std::range_error::range_error((std::range_error *)pExceptionObject, v11);
        throw (std::range_error *)pExceptionObject;
      }
      goto LABEL_22;
    }
    if ( v10 <= 1 )
      break;
    if ( v10 != 3 )
      goto LABEL_24;
    for ( i = v13; i != a4; i = ++v13 )
      std::wstring::append(v21, 1uLL, *i);
LABEL_18:
    ;
  }
  if ( (unsigned __int64)v9 < v15 )
  {
    std::wstring::append(v21, (__int64)v9, (__int64)(v15 - (_QWORD)v9) >> 1);
LABEL_17:
    i = v13;
    goto LABEL_18;
  }
  if ( v19 < 0x10 )
  {
    std::wstring::append(v18, 8uLL, 0);
    goto LABEL_17;
  }
  if ( !*(_BYTE *)(a1 + 94) )
  {
    std::range_error::range_error((std::range_error *)pExceptionObject, v11);
    throw (std::range_error *)pExceptionObject;
  }
LABEL_22:
  std::wstring::wstring(a2, a1 + 56);
LABEL_26:
  std::wstring::_Tidy(v21, 1, 0LL);
  std::wstring::_Tidy(v18, 1, 0LL);
  return a2;
}
