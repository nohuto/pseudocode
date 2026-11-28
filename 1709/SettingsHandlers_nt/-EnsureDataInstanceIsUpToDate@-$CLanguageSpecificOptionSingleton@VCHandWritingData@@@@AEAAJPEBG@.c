/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800D5F84
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800D614C (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800D6224 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180068194 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800BBEDC (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 *     wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45___ @ 0x1800D2678 (wil--ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45___.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800D8A34 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(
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
  AcquireSRWLockExclusive(&stru_1803B9748);
  v14 = &stru_1803B9748;
  v2 = std::wstring::compare((__int64)&qword_1803B9760, v12);
  v5 = v2 != 0;
  if ( v2 )
  {
    v10[0] = (void **)&g_LanguageHandWritingSingleton;
    v10[1] = (void **)&v12;
    wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45___(v10);
  }
  v13 = 0;
  LOBYTE(v11.Data[0]) = 0;
  v6 = wil::wnf_query_nothrow(v3, &v11, (bool *)&v13, v4);
  if ( v6 >= 0 )
  {
    v7 = dword_1803B9780;
    v8 = dword_1803B9780 < v13;
    if ( !(_QWORD)xmmword_1803B9750 || v5 || dword_1803B9780 < v13 )
    {
      v6 = CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData((unsigned int)dword_1803B9780);
      v7 = dword_1803B9780;
    }
    if ( v6 >= 0 )
    {
      if ( v8 )
        v7 = v13;
      dword_1803B9780 = v7;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return (unsigned int)v6;
}
