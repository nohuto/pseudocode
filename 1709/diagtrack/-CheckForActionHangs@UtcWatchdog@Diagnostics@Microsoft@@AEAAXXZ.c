/*
 * XREFs of ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800217E4
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096DC4 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180004CE0 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180019FAC (--$-0_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV-$.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800212F4 (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x1800214B8 (--E-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@std@@QEA.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180021D54 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x18002235C (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?empty@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x180025244 (-empty@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBA_NXZ.c)
 *     ?top@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x1800278C8 (-top@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180030AE4 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?get@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEBAPEAXXZ @ 0x18003ACDC (-get@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@Y.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D064 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800955D4 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180096630 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs(Microsoft::Diagnostics::UtcWatchdog *this)
{
  void *v1; // rax
  void *v2; // rax
  unsigned int v3; // [rsp+20h] [rbp-118h]
  __int64 v4; // [rsp+30h] [rbp-108h] BYREF
  int v5; // [rsp+38h] [rbp-100h]
  unsigned int v6; // [rsp+3Ch] [rbp-FCh]
  DWORD *v7; // [rsp+40h] [rbp-F8h]
  void *v8; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v10[8]; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+98h] [rbp-A0h]
  struct Microsoft::Diagnostics::ITriggerInst *v12; // [rsp+A0h] [rbp-98h]
  char *v13; // [rsp+A8h] [rbp-90h]
  char *v14; // [rsp+B0h] [rbp-88h]
  char *v15; // [rsp+B8h] [rbp-80h]
  char *v16; // [rsp+C0h] [rbp-78h]
  char *v17; // [rsp+C8h] [rbp-70h]
  char *v18; // [rsp+D0h] [rbp-68h]
  char *v19; // [rsp+D8h] [rbp-60h]
  __int64 v20; // [rsp+E0h] [rbp-58h]
  struct Microsoft::Diagnostics::ITriggerInst *v21; // [rsp+E8h] [rbp-50h]
  unsigned __int64 UbiTime; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v23; // [rsp+F8h] [rbp-40h]
  HANDLE v24; // [rsp+100h] [rbp-38h] BYREF
  void *v25; // [rsp+108h] [rbp-30h]
  _BYTE v26[8]; // [rsp+110h] [rbp-28h] BYREF
  unsigned int v27; // [rsp+118h] [rbp-20h]
  __int64 v28; // [rsp+120h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v28 = -2LL;
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v5 = 3;
  v10[0] = 3LL;
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v26, (__int64)this + 424, (__int64)v10);
  LOBYTE(v3) = v27;
  if ( !(_BYTE)v27 )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x232,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)0x46B,
      v3);
  v10[1] = (char *)this + 584;
  v10[2] = (char *)this + 584;
  v10[3] = (char *)this + 584;
  v12 = (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 584);
  v10[4] = (char *)this + 584;
  v10[5] = (char *)this + 584;
  v10[6] = (char *)this + 584;
  v10[7] = (char *)this + 584;
  v11 = **((_QWORD **)this + 73);
  v4 = v11;
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)&v4,
    (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 584));
  v13 = (char *)this + 584;
  v14 = (char *)this + 584;
  v15 = (char *)this + 584;
  v21 = (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 584);
  v16 = (char *)this + 584;
  v17 = (char *)this + 584;
  v18 = (char *)this + 584;
  v19 = (char *)this + 584;
  v20 = *((_QWORD *)this + 73);
  v9 = v20;
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)&v9,
    (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 584));
  while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator!=(
            &v4,
            &v9) )
  {
    v7 = (DWORD *)(v4 + 32);
    if ( !(unsigned __int8)std::stack<unsigned __int64>::empty(v4 + 40) )
    {
      v23 = *(_QWORD *)std::stack<unsigned __int64>::top(v7 + 2);
      if ( v23 < UbiTime )
      {
        v24 = OpenThread(0x1FFFFFu, 0, *v7);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          &v8,
          &v24);
        v1 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(&v8);
        v6 = Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation(this, v1);
        v25 = retaddr;
        v2 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(&v8);
        Microsoft::Diagnostics::UtcWatchdog::ReportException(this, v6, v2, v25);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v8);
      }
    }
    std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator++((__int64)&v4);
  }
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v26);
}
