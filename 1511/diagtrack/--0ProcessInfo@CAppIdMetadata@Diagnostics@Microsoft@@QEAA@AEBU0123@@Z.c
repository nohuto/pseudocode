/*
 * XREFs of ??0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18003B720
 * Callers:
 *     ??$_Buynode@U?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18003A730 (--$_Buynode@U-$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$pa.c)
 *     ??$make_pair@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x18003B658 (--$make_pair@AEBKAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA-AU-$pair@KUProce.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18000B84C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x180030E44 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180077FB8 (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *__fastcall Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo(
        Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *this,
        const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // r14
  char **v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  char **v11; // rcx
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v4 = *((_QWORD *)a2 + 4);
  v5 = *((_QWORD *)this + 4);
  v13 = 0LL;
  *((_QWORD *)this + 4) = v4;
  v6 = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 5) = v6;
  if ( v4 )
    ++*(_QWORD *)(v6 + 144);
  if ( v5 )
    Microsoft::Diagnostics::CAppIdCache::Dereference(v5, &v13);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  v7 = (_QWORD *)((char *)a2 + 56);
  v8 = (char **)((char *)this + 56);
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 28) = 0;
  v9 = *((_QWORD *)a2 + 9);
  if ( (char *)this + 56 == (char *)a2 + 56 )
  {
    std::wstring::erase((_QWORD *)this + 7, v9);
    std::wstring::erase((_QWORD *)this + 7, 0LL, 0LL);
    goto LABEL_24;
  }
  if ( v9 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen((char *)this + 56);
  v10 = *((_QWORD *)this + 10);
  if ( v10 < v9 )
  {
    std::wstring::_Copy((char *)this + 56);
    if ( !v9 )
      goto LABEL_24;
    goto LABEL_16;
  }
  if ( v9 )
  {
LABEL_16:
    if ( *((_QWORD *)a2 + 10) >= 8uLL )
      v7 = (_QWORD *)*v7;
    if ( *((_QWORD *)this + 10) < 8uLL )
      v11 = (char **)((char *)this + 56);
    else
      v11 = (char **)*v8;
    memcpy_0(v11, v7, 2 * v9);
    *((_QWORD *)this + 9) = v9;
    if ( *((_QWORD *)this + 10) >= 8uLL )
      v8 = (char **)*v8;
    *((_WORD *)v8 + v9) = 0;
    goto LABEL_24;
  }
  *((_QWORD *)this + 9) = 0LL;
  if ( v10 >= 8 )
    v8 = (char **)*v8;
  *(_WORD *)v8 = 0;
LABEL_24:
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  return this;
}
