/*
 * XREFs of _lambda_2433df069ae8adb7661de9594b1d7c88_::operator() @ 0x1800D728C
 * Callers:
 *     std::_Func_impl__lambda_2433df069ae8adb7661de9594b1d7c88__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_unsigned_long_void_____ptr64_unsigned_long_::_Do_call @ 0x1800D7ED0 (std--_Func_impl__lambda_2433df069ae8adb7661de9594b1d7c88__std--allocator_int__bool__ea_1800D7ED0.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAK@Z @ 0x1800D6F48 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAK@-$_Tree@V-$_Tma.c)
 */

char __fastcall lambda_2433df069ae8adb7661de9594b1d7c88_::operator()(
        __int64 **a1,
        __int64 a2,
        const void **a3,
        int a4,
        int *a5,
        int a6)
{
  const WCHAR *v8; // rax
  UINT32 cData; // r10d
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v13; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-48h] BYREF
  int *v17; // [rsp+80h] [rbp-38h]
  UINT32 v18; // [rsp+88h] [rbp-30h]
  int v19; // [rsp+8Ch] [rbp-2Ch]

  if ( a4 != 4 || a6 != 4 )
    return 0;
  v13 = *a5;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v8 = (const WCHAR *)std::wstring::c_str(a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v8);
      v19 = 0;
      v17 = &v13;
      v18 = cData;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8361, v10, v11, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::emplace<std::wstring const &,unsigned long &>(
    *a1,
    (__int64)v14,
    a3,
    &v13);
  return 1;
}
