/*
 * XREFs of ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBG0@Z @ 0x1800F1AD4
 * Callers:
 *     ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@G@Z @ 0x1800F1AA8 (-to_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000A830 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180051F14 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0range_error@std@@QEAA@PEBD@Z @ 0x1800E308C (--0range_error@std@@QEAA@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1800EDBCC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800EDD60 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=2
const void **__fastcall std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::to_bytes(
        __int64 a1,
        const void **a2,
        char *a3,
        char *a4)
{
  char *i; // r8
  void **v9; // r14
  int v10; // eax
  const char *v11; // rdx
  char *v13; // [rsp+50h] [rbp-59h] BYREF
  int v14; // [rsp+58h] [rbp-51h]
  unsigned __int64 v15; // [rsp+60h] [rbp-49h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v17; // [rsp+80h] [rbp-29h]
  void *v18[2]; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int64 v19; // [rsp+98h] [rbp-11h]
  unsigned __int64 v20; // [rsp+A0h] [rbp-9h]
  void *v21[4]; // [rsp+A8h] [rbp-1h] BYREF

  v17 = -2LL;
  v13 = a3;
  v14 = 0;
  v20 = 15LL;
  v19 = 0LL;
  LOBYTE(v18[0]) = 0;
  v21[3] = (void *)15;
  v21[2] = 0LL;
  LOBYTE(v21[0]) = 0;
  if ( !*(_BYTE *)(a1 + 92) )
    *(_DWORD *)(a1 + 88) = `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::to_bytes'::`2'::_State0;
  std::string::append((const void **)v18, 8uLL, 0);
  *(_QWORD *)(a1 + 96) = 0LL;
  for ( i = v13; ; *(_QWORD *)(a1 + 96) = (i - a3) >> 1 )
  {
    if ( i == a4 )
    {
      std::string::string(a2, v21);
      goto LABEL_26;
    }
    v9 = v18;
    if ( v20 >= 0x10 )
      v9 = (void **)v18[0];
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *, char **, void **, char *, unsigned __int64 *))(**(_QWORD **)(a1 + 8) + 56LL))(
            *(_QWORD *)(a1 + 8),
            a1 + 88,
            i,
            a4,
            &v13,
            v9,
            (char *)v9 + v19,
            &v15);
    if ( v10 < 0 )
    {
LABEL_24:
      if ( !*(_BYTE *)(a1 + 93) )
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
    i = v13;
    while ( i != a4 )
    {
      std::string::append((const void **)v21, 1uLL, *i);
      i = v13 + 2;
      v13 += 2;
    }
LABEL_18:
    ;
  }
  if ( (unsigned __int64)v9 < v15 )
  {
    std::string::append((_BYTE **)v21, v9, v15 - (_QWORD)v9);
LABEL_17:
    i = v13;
    goto LABEL_18;
  }
  if ( v19 < 0x10 )
  {
    std::string::append((const void **)v18, 8uLL, 0);
    goto LABEL_17;
  }
  if ( !*(_BYTE *)(a1 + 93) )
  {
    std::range_error::range_error((std::range_error *)pExceptionObject, v11);
    throw (std::range_error *)pExceptionObject;
  }
LABEL_22:
  std::string::string(a2, (const void **)(a1 + 24));
LABEL_26:
  std::string::_Tidy(v21, 1, 0LL);
  std::string::_Tidy(v18, 1, 0LL);
  return a2;
}
