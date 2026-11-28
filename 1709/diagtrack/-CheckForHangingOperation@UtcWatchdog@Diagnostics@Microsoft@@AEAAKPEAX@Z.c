/*
 * XREFs of ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180021D54
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800217E4 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z @ 0x180022190 (-CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180004CE0 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000ABE4 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     ?IsImpersonating@EscalationWorkItemState@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000E8BC (-IsImpersonating@EscalationWorkItemState@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180019FAC (--$-0_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV-$.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800212BC (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@AEBK@Z @ 0x180026E70 (-find@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@@@st.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180030AE4 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180039E9C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180039EB8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180044828 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004A3F4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??4?$atomic@_N@std@@QEAA_N_N@Z @ 0x1800504F8 (--4-$atomic@_N@std@@QEAA_N_N@Z.c)
 *     ??B_Atomic_bool@std@@QEBA_NXZ @ 0x180050530 (--B_Atomic_bool@std@@QEBA_NXZ.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800955D4 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KPEBG@Z @ 0x180095F98 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180096630 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2)
{
  unsigned __int64 LuidAsULL; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rax
  const WCHAR *v6; // rax
  unsigned int v7; // [rsp+20h] [rbp-128h]
  int v8; // [rsp+24h] [rbp-124h]
  unsigned int v9; // [rsp+28h] [rbp-120h]
  DWORD dwProcessId; // [rsp+2Ch] [rbp-11Ch]
  DWORD ThreadId; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-114h]
  unsigned int v13; // [rsp+38h] [rbp-110h]
  unsigned int v14; // [rsp+3Ch] [rbp-10Ch]
  void *v15[2]; // [rsp+40h] [rbp-108h] BYREF
  __int64 v16; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-F0h] BYREF
  int v18; // [rsp+60h] [rbp-E8h]
  _QWORD v19[8]; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-A0h]
  struct Microsoft::Diagnostics::ITriggerInst *v21; // [rsp+B0h] [rbp-98h]
  __int64 *v22; // [rsp+B8h] [rbp-90h]
  HANDLE v23; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-80h]
  __int64 v25; // [rsp+D0h] [rbp-78h]
  _BYTE v26[8]; // [rsp+D8h] [rbp-70h] BYREF
  unsigned int v27; // [rsp+E0h] [rbp-68h]
  __int64 v28; // [rsp+E8h] [rbp-60h]
  unsigned __int64 v29[4]; // [rsp+F0h] [rbp-58h] BYREF
  unsigned __int64 v30[4]; // [rsp+110h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v28 = -2LL;
  v18 = 0;
  v8 = 0;
  if ( !a2 || !(unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 184) )
    return 0LL;
  v9 = 3;
  if ( (unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 760) )
    v9 = 300;
  v19[0] = v9;
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v26, (__int64)this + 600, (__int64)v19);
  LOBYTE(v7) = v27;
  if ( !(_BYTE)v27 )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x1D3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)0x46B,
      v7);
  ThreadId = GetThreadId(a2);
  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::find(
    (char *)this + 768,
    &v17,
    &ThreadId);
  v15[1] = (char *)this + 768;
  v19[1] = (char *)this + 768;
  v19[2] = (char *)this + 768;
  v19[3] = (char *)this + 768;
  v21 = (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 768);
  v19[4] = (char *)this + 768;
  v19[5] = (char *)this + 768;
  v19[6] = (char *)this + 768;
  v19[7] = (char *)this + 768;
  v20 = *((_QWORD *)this + 96);
  v16 = v20;
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)&v16,
    (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 768));
  v22 = &v16;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator==(
         &v17,
         &v16) )
  {
    v12 = v8;
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v26);
    return v12;
  }
  else
  {
    dwProcessId = *(_DWORD *)(v17 + 32);
    v23 = OpenProcess(0x450u, 1, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      v15,
      &v23);
    if ( !Microsoft::Diagnostics::EscalationWorkItemState::IsImpersonating((Microsoft::Diagnostics::EscalationWorkItemState *)v15) )
      v8 = 1067;
    v13 = 301094;
    Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((char *)v29);
    std::wstring::append(v29, L"utcdumpfile_");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v29, 0LL);
    LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
    v24 = std::to_wstring(v30, LuidAsULL);
    v25 = v24;
    std::wstring::append(v29, v24);
    std::wstring::~wstring(v30);
    std::wstring::append(v29, L".coldmp");
    LOBYTE(v4) = 1;
    std::atomic<bool>::operator=((char *)this + 760, v4);
    v5 = std::wstring::c_str(v29);
    if ( (int)Microsoft::Diagnostics::Utils::Os::DumpProcess(dwProcessId, v15, v13, v5) >= 0 )
    {
      v6 = (const WCHAR *)std::wstring::c_str(v29);
      if ( WerRegisterFile(v6, WerRegFileTypeOther, 1u) >= 0 )
        v8 = 15841;
    }
    v14 = v8;
    std::wstring::~wstring(v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v15);
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v26);
    return v14;
  }
}
