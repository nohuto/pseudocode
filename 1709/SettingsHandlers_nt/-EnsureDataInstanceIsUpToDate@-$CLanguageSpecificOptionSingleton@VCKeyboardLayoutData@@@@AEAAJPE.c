/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800BA434
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800BA518 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     wil::ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2___ @ 0x1800200E8 (wil--ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2___.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180068194 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800BB3A8 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800BBEDC (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::EnsureDataInstanceIsUpToDate(
        struct _WNF_STATE_NAME a1,
        __int64 a2)
{
  int v2; // eax
  wil *v3; // rcx
  struct wil::WNF_CHANGE_STAMP_STRUCT *v4; // r9
  bool v5; // si
  int v6; // ebx
  int v7; // ecx
  bool v8; // di
  void **v10[4]; // [rsp+28h] [rbp-20h] BYREF
  struct _WNF_STATE_NAME v11; // [rsp+70h] [rbp+28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+38h] BYREF
  RTL_SRWLOCK *v14; // [rsp+88h] [rbp+40h] BYREF

  v12 = a2;
  v11 = a1;
  AcquireSRWLockExclusive(&stru_1803B9928);
  v14 = &stru_1803B9928;
  v2 = std::wstring::compare((__int64)&qword_1803B9940, v12);
  v5 = v2 != 0;
  if ( v2 )
  {
    v10[0] = (void **)&g_LanguageKeyboardLayoutSingleton;
    v10[1] = (void **)&v12;
    wil::ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2___(v10);
  }
  v13 = 0;
  LOBYTE(v11.Data[0]) = 0;
  v6 = wil::wnf_query_nothrow(v3, &v11, (bool *)&v13, v4);
  if ( v6 >= 0 )
  {
    v7 = dword_1803B9960;
    v8 = dword_1803B9960 < v13;
    if ( !(_QWORD)xmmword_1803B9930 || v5 || dword_1803B9960 < v13 )
    {
      v6 = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData((unsigned int)dword_1803B9960);
      v7 = dword_1803B9960;
    }
    if ( v6 >= 0 )
    {
      if ( v8 )
        v7 = v13;
      dword_1803B9960 = v7;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return (unsigned int)v6;
}
