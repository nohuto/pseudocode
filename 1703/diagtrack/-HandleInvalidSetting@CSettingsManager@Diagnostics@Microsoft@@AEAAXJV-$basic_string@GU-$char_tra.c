/*
 * XREFs of ?HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800EF9E0
 * Callers:
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x180031274 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800EDA4C (--$_Eqrange@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_trai.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x1800F2370 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800F2370.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::HandleInvalidSetting(
        __int64 a1,
        int a2,
        char *a3,
        __int64 *a4)
{
  char *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 i; // rcx
  int v14; // eax
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h]
  char Src[8]; // [rsp+50h] [rbp-B0h] BYREF
  _Mtx_t v18[3]; // [rsp+58h] [rbp-A8h] BYREF
  void **v19; // [rsp+70h] [rbp-90h] BYREF
  int v20[66]; // [rsp+78h] [rbp-88h] BYREF
  int v21[28]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v18[2] = (_Mtx_t)-2LL;
  *(_DWORD *)Src = a2;
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)&v19,
    L"SettingsManager_CannotParseValueFromString_0",
    0x400000000000LL,
    0,
    0,
    0,
    0);
  v19 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  v15 = (__int64)L"ErrorCode";
  v16 = 9LL;
  JsonBuilder::AddValue((void **)v20, v18, 0, (__int64)v21, (char **)&v15, 0xF7u, 4u, Src);
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v7 = a3;
  else
    v7 = *(char **)a3;
  v15 = (__int64)L"SettingName";
  v16 = 11LL;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)&v7[2 * v9] );
  JsonBuilder::AddValue((void **)v20, v18, 0, (__int64)v21, (char **)&v15, 0xF5u, 2 * v9, v7);
  if ( (unsigned __int64)a4[3] >= 8 )
    a4 = (__int64 *)*a4;
  v15 = (__int64)L"SettingValue";
  v16 = 12LL;
  do
    ++v8;
  while ( *((_WORD *)a4 + v8) );
  JsonBuilder::AddValue((void **)v20, v18, 0, (__int64)v21, (char **)&v15, 0xF5u, 2 * v8, (char *)a4);
  v10 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
          (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v19,
          1);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x353,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v10);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v18,
    (struct _Mtx_internal_imp_t *)(a1 + 200));
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Eqrange<std::wstring>(
    a1 + 24,
    &v15,
    a3);
  v11 = v15;
  while ( v11 != v16 )
  {
    if ( !*(_BYTE *)(v11 + 25) )
    {
      v12 = *(_QWORD *)(v11 + 16);
      if ( *(_BYTE *)(v12 + 25) )
      {
        for ( i = *(_QWORD *)(v11 + 8); !*(_BYTE *)(i + 25) && v11 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
          v11 = i;
        v11 = i;
      }
      else
      {
        do
        {
          v11 = v12;
          v12 = *(_QWORD *)v12;
        }
        while ( !*(_BYTE *)(v12 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    a1 + 24,
    Src,
    v15,
    v16);
  if ( LOBYTE(v18[1]) )
  {
    v14 = _Mtx_unlock(v18[0]);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v19);
  std::wstring::_Tidy_deallocate_only((__int64)a3);
}
