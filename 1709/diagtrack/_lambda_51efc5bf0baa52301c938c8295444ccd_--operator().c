/*
 * XREFs of _lambda_51efc5bf0baa52301c938c8295444ccd_::operator() @ 0x18009A4AC
 * Callers:
 *     std::_Func_impl__lambda_51efc5bf0baa52301c938c8295444ccd__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18009B7A0 (std--_Func_impl__lambda_51efc5bf0baa52301c938c8295444ccd__std--allocator_int__bool__ea_18009B7A0.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18009A764 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_51efc5bf0baa52301c938c8295444ccd_::operator()(_QWORD **a1, __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r8
  __int128 *v5; // rax
  void **v6; // rdx
  __int128 *v7; // rdx
  __int64 v8; // rcx
  __int128 v10; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-21h]
  unsigned __int64 v12; // [rsp+48h] [rbp-19h]
  void *Src[2]; // [rsp+50h] [rbp-11h] BYREF
  __m128i si128; // [rsp+60h] [rbp-1h]
  char v15[32]; // [rsp+70h] [rbp+Fh] BYREF
  char v16[32]; // [rsp+90h] [rbp+2Fh] BYREF

  AutoFindFile::getFullFilePath(a2, &v10);
  v3 = (*a1)[2] + 1LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  if ( v11 < v3 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v4 = -1LL;
  if ( v11 - v3 != -1LL )
    v4 = v11 - v3;
  v5 = &v10;
  if ( v12 >= 8 )
    v5 = (__int128 *)v10;
  std::wstring::assign((char *)Src, (char *)v5 + 2 * v3, v4);
  v6 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (void **)Src[0];
  std::wstring::wstring(v16, v6);
  v7 = &v10;
  if ( v12 >= 8 )
    v7 = (__int128 *)v10;
  std::wstring::wstring(v15, v7);
  Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v8, *a1[1], v15, v16, -2LL);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v10);
  return 1;
}
