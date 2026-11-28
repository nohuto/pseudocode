/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1801428D8
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C770 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017F844 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1@Z @ 0x180126774 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_360b8a2c7ddd5763e59bc01feec7b298___ @ 0x1801420E8 (std--_Find_if_unchecked_std--_Tree_unchecked_const_iterator_std--_Tree_val_std--_Tree_simple_typ.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  bool v6; // di
  bool v7; // di
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  const unsigned __int16 *v10; // rdx
  __int64 *v11; // rdx
  int v12; // eax
  _QWORD v14[3]; // [rsp+28h] [rbp-69h] BYREF
  __int64 v15; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int16 *v16[4]; // [rsp+48h] [rbp-49h] BYREF
  char v17[32]; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v18[4]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v19[48]; // [rsp+A8h] [rbp+17h] BYREF

  v14[1] = -2LL;
  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v14[2] = (char *)this + 8;
  v5 = _Mtx_lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v16, (__int64)a2, 0);
  std::wstring::wstring((char *)v18, &word_1801BC754);
  std::wstring::wstring(v17, L"-");
  v6 = (int)Microsoft::Diagnostics::Utils::String::ReplaceAll((__int64 *)v16, (__int64)v17, v18) < 0;
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v18);
  if ( v6 )
  {
    v7 = 0;
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v19);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v19,
                 L"P-ARIA",
                 6uLL);
    v9 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"-", 1uLL);
    v10 = (const unsigned __int16 *)v16;
    if ( v16[3] >= (unsigned __int16 *)8 )
      v10 = v16[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(v9, v10, (unsigned __int64)v16[2]);
    v11 = (__int64 *)*((_QWORD *)this + 60);
    v14[0] = v19;
    v7 = *std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_360b8a2c7ddd5763e59bc01feec7b298___(
            &v15,
            *v11,
            (__int64)v11,
            (__int64)v14) != *((_QWORD *)this + 60);
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  std::wstring::_Tidy_deallocate((__int64)v16);
  v12 = _Mtx_unlock(v4);
  if ( v12 )
    std::_Throw_C_error(v12);
  return v7;
}
