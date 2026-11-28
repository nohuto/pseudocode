/*
 * XREFs of _lambda_e5817bbe4c009cc3a79906acfe6d473c_::operator() @ 0x180279184
 * Callers:
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___ @ 0x180277F18 (std--_Transform_CHX_MTF_DS--UDPLexTerm_V600001_____ptr64_____ptr64_std--back_insert_iterator_std.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_FILETIME __fastcall lambda_e5817bbe4c009cc3a79906acfe6d473c_::operator()(
        _QWORD *a1,
        _FILETIME a2,
        unsigned __int16 *a3)
{
  int v6; // r15d
  void **v7; // rax
  _FILETIME FileTime; // [rsp+38h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-19h]
  _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-11h] BYREF
  void *v12[4]; // [rsp+70h] [rbp+Fh] BYREF

  v10 = -2LL;
  FileTime = a2;
  v6 = 0;
  *(_QWORD *)(*(_QWORD *)&a2 + 24LL) = 7LL;
  *(_QWORD *)(*(_QWORD *)&a2 + 16LL) = 0LL;
  *(_WORD *)a2.dwLowDateTime = 0;
  *(_QWORD *)(*(_QWORD *)&a2 + 56LL) = 7LL;
  *(_QWORD *)(*(_QWORD *)&a2 + 48LL) = 0LL;
  *(_WORD *)(*(_QWORD *)&a2 + 32LL) = 0;
  *(_QWORD *)(*(_QWORD *)&a2 + 88LL) = 7LL;
  *(_QWORD *)(*(_QWORD *)&a2 + 80LL) = 0LL;
  *(_WORD *)(*(_QWORD *)&a2 + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)&a2 + 96LL) = 0;
  *(_DWORD *)(*(_QWORD *)&a2 + 100LL) = -1;
  std::wstring::assign((void **)(*(_QWORD *)&a2 + 32LL), (char *)a3 + a3[1]);
  std::wstring::assign(*(void ***)&a2, (char *)a3 + *a3);
  std::wstring::wstring((void **)&SystemTime, (void **)((char *)a3 + a3[2]));
  v7 = (void **)(*(__int64 (__fastcall **)(_QWORD, void **, _SYSTEMTIME *))(*(_QWORD *)*a1 + 152LL))(
                  *a1,
                  v12,
                  &SystemTime);
  std::wstring::assign((void **)(*(_QWORD *)&a2 + 64LL), v7);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  *(_DWORD *)(*(_QWORD *)&a2 + 96LL) = *((unsigned __int8 *)a3 + 6);
  *(_DWORD *)(*(_QWORD *)&a2 + 100LL) = *((unsigned __int8 *)a3 + 7);
  *(_QWORD *)(*(_QWORD *)&a2 + 104LL) = 0LL;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
    v6 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
  *(_DWORD *)(*(_QWORD *)&a2 + 112LL) = v6;
  return a2;
}
