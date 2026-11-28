/*
 * XREFs of ??0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180011C08
 * Callers:
 *     ??$make_pair@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x180011AFC (--$make_pair@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA-AU-$pair@KUProce.c)
 * Callees:
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180011EC0 (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *__fastcall Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo(
        Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *this,
        const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v4 = *((_QWORD *)a2 + 4);
  v5 = *((_QWORD *)this + 4);
  v8 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 4) = v4;
  v6 = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 5) = v6;
  if ( v4 )
    ++*(_QWORD *)(v6 + 144);
  if ( v5 )
    Microsoft::Diagnostics::CAppIdCache::Dereference(v5, &v8);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  std::wstring::wstring((char *)this + 56, (char *)a2 + 56);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  return this;
}
