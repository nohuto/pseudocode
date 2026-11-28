/*
 * XREFs of ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@Z @ 0x1800820EC
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x1800C7660 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$_Lbound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18007A970 (--$_Lbound@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V_ea_18007A970.c)
 *     ??RCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007D0F0 (--RCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180090C58 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  char v14; // bl
  int v15; // eax
  _Mtx_t v17; // [rsp+20h] [rbp-49h] BYREF
  char v18; // [rsp+28h] [rbp-41h]
  __int64 v19; // [rsp+30h] [rbp-39h]
  _BYTE v20[8]; // [rsp+38h] [rbp-31h] BYREF
  _OWORD v21[2]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v22; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]

  v19 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (struct _Mtx_internal_imp_t *)(a1 + 208));
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v22);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v22,
               L"CategoryDefinition.",
               0x13uLL);
  v7 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const unsigned __int16 **)a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, a2, v7);
  v21[0] = v22;
  v21[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22) = 0;
  v8 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
                    a1 + 32,
                    v20,
                    v21) == v8 )
    goto LABEL_11;
  v9 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Lbound<std::wstring>(
         (__int64 *)(a1 + 32),
         (__int64)v21);
  v11 = v9;
  if ( v9 == *(__int64 **)(a1 + 32)
    || Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()(
         v10,
         (__int64)v21,
         (const wchar_t *)v9 + 16) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
  v12 = v11 + 8;
  if ( (unsigned __int64)v11[11] >= 8 )
    v12 = (_QWORD *)*v12;
  v13 = _o__wcstoui64(v12, 0LL, 0LL);
  if ( !v13 )
  {
LABEL_11:
    v14 = 0;
  }
  else
  {
    *a3 = v13;
    v14 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)&v22);
  if ( v18 )
  {
    v15 = _Mtx_unlock(v17);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  return v14;
}
