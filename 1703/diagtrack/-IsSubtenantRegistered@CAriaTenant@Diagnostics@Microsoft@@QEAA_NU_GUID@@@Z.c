/*
 * XREFs of ?IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180162188
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84 (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_324b7d55c8ef7ea2e5b01f095dcd03c4___ @ 0x1801615E0 (std--_Find_if_unchecked_std--_Tree_unchecked_const_iterator_std--_Tree_val_std--_Tree_simple_typ.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1@Z @ 0x180162354 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall Microsoft::Diagnostics::CAriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::CAriaTenant *this,
        struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  bool v6; // di
  bool v7; // di
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  unsigned __int16 *v10; // rdx
  __int64 *v11; // rdx
  int v12; // eax
  _QWORD v14[3]; // [rsp+28h] [rbp-69h] BYREF
  __int64 v15; // [rsp+40h] [rbp-51h] BYREF
  _QWORD Src[4]; // [rsp+48h] [rbp-49h] BYREF
  const void *v17[4]; // [rsp+68h] [rbp-29h] BYREF
  const void *v18[4]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v19[48]; // [rsp+A8h] [rbp+17h] BYREF

  v14[1] = -2LL;
  v4 = (Microsoft::Diagnostics::CAriaTenant *)((char *)this + 8);
  v14[2] = (char *)this + 8;
  v5 = _Mtx_lock((Microsoft::Diagnostics::CAriaTenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::Utils::String::StringFromGUID(Src, (__int64)a2, 0);
  std::wstring::wstring(v18, &pwsz);
  std::wstring::wstring(v17, L"-");
  v6 = (int)Microsoft::Diagnostics::Utils::String::ReplaceAll(Src) < 0;
  std::wstring::_Tidy_deallocate_only((__int64)v17);
  std::wstring::_Tidy_deallocate_only((__int64)v18);
  if ( v6 )
  {
    v7 = 0;
  }
  else
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v19);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v19,
                 L"P-ARIA",
                 6uLL);
    v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"-", 1uLL);
    v10 = (unsigned __int16 *)Src;
    if ( Src[3] >= 8uLL )
      v10 = (unsigned __int16 *)Src[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString(v9, v10, Src[2]);
    v11 = (__int64 *)*((_QWORD *)this + 57);
    v14[0] = v19;
    v7 = *std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_324b7d55c8ef7ea2e5b01f095dcd03c4___(
            &v15,
            *v11,
            (__int64)v11,
            (__int64)v14) != *((_QWORD *)this + 57);
    std::wstring::_Tidy_deallocate_only((__int64)v19);
  }
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  v12 = _Mtx_unlock(v4);
  if ( v12 )
    std::_Throw_C_error(v12);
  return v7;
}
