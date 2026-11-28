/*
 * XREFs of ?QuerySidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@@Z @ 0x180033FD8
 * Callers:
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E24C (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180033040 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::QuerySidByProcess(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  int v6; // eax
  _Mtx_t v8; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)(a1 + 368));
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess((_QWORD *)a1, &v10, a3);
  if ( v10 == *(_QWORD *)(a1 + 280) )
  {
    std::wstring::wstring(a2, &unk_18024C0F0);
    if ( v9 )
    {
      v6 = _Mtx_unlock(v8);
      if ( v6 )
        goto LABEL_4;
    }
  }
  else
  {
    std::wstring::wstring(a2, v10 + 80);
    if ( v9 )
    {
      v6 = _Mtx_unlock(v8);
      if ( v6 )
LABEL_4:
        std::_Throw_C_error(v6);
    }
  }
  return a2;
}
