/*
 * XREFs of ?HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800C5158
 * Callers:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18002F53C (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x180006734 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800C63B0 (-_Eqrange@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::HandleInvalidSetting(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // r8
  __int64 **v10; // r9
  __int64 **v11; // rax
  __int64 *v12; // rcx
  __int64 *i; // rcx
  int v16; // [rsp+28h] [rbp-80h]
  __int64 v17; // [rsp+50h] [rbp-58h] BYREF
  char v18; // [rsp+58h] [rbp-50h]
  __int64 v19; // [rsp+60h] [rbp-48h]
  __int64 **v20[4]; // [rsp+68h] [rbp-40h] BYREF

  v19 = -2LL;
  v20[3] = (__int64 **)a3;
  v20[2] = (__int64 **)a4;
  if ( *(_QWORD *)(a4 + 24) < 8uLL )
    v7 = (__int64 *)a4;
  else
    v7 = *(__int64 **)a4;
  if ( *(_QWORD *)(a3 + 24) < 8uLL )
    v8 = (__int64 *)a3;
  else
    v8 = *(__int64 **)a3;
  v16 = 3;
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (unsigned __int8 *)&GUID_NULL,
    (unsigned __int8 *)&GUID_NULL,
    0x2Bu,
    1900,
    a2,
    v16,
    L"setting %s has invalid value: %s.",
    v8,
    v7);
  v17 = a1 + 160;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 160));
  v18 = 1;
  v9 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Eqrange(
         a1 + 24,
         v20,
         a3);
  v10 = *(__int64 ***)(v9 + 8);
  v11 = *(__int64 ***)v9;
  while ( v11 != v10 )
  {
    if ( !*((_BYTE *)v11 + 25) )
    {
      v12 = v11[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          v11 = (__int64 **)i;
        v11 = (__int64 **)i;
      }
      else
      {
        do
        {
          v11 = (__int64 **)v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    (__int64 ****)(a1 + 24),
    v20,
    *(__int64 ***)v9,
    v10);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v17);
  std::wstring::_Tidy((void **)a3, 1, 0LL);
  return std::wstring::_Tidy((void **)a4, 1, 0LL);
}
