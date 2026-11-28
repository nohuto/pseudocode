/*
 * XREFs of _lambda_e5817bbe4c009cc3a79906acfe6d473c_::operator() @ 0x18023422C
 * Callers:
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___ @ 0x180232FF8 (std--_Transform_CHX_MTF_DS--UDPLexTerm_V600001_____ptr64_____ptr64_std--back_insert_iterator_std.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18011B1F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_e5817bbe4c009cc3a79906acfe6d473c_::operator()(_QWORD *a1, __int64 a2, unsigned __int16 *a3)
{
  int v6; // r15d
  void **v7; // rax
  _FILETIME FileTime; // [rsp+30h] [rbp-41h] BYREF
  __int64 v10; // [rsp+38h] [rbp-39h]
  __int64 v11; // [rsp+48h] [rbp-29h]
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-19h] BYREF
  void *v13[4]; // [rsp+78h] [rbp+7h] BYREF

  v10 = -2LL;
  v11 = a2;
  v6 = 0;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a2 + 56) = 7LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_WORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 88) = 7LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_WORD *)(a2 + 64) = 0;
  *(_DWORD *)(a2 + 96) = 0;
  *(_DWORD *)(a2 + 100) = -1;
  std::wstring::assign((void **)(a2 + 32), (char *)a3 + a3[1]);
  std::wstring::assign((void **)a2, (char *)a3 + *a3);
  std::wstring::wstring((void **)&SystemTime, (void **)((char *)a3 + a3[2]));
  v7 = (void **)(*(__int64 (__fastcall **)(_QWORD, void **, _SYSTEMTIME *))(*(_QWORD *)*a1 + 152LL))(
                  *a1,
                  v13,
                  &SystemTime);
  std::wstring::assign((void **)(a2 + 64), v7);
  std::wstring::_Tidy(v13, 1, 0LL);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  *(_DWORD *)(a2 + 96) = *((unsigned __int8 *)a3 + 6);
  *(_DWORD *)(a2 + 100) = *((unsigned __int8 *)a3 + 7);
  *(_QWORD *)(a2 + 104) = 0LL;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
    v6 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
  *(_DWORD *)(a2 + 112) = v6;
  return a2;
}
