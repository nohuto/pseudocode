/*
 * XREFs of ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x1800DD5DC
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1AEBVJsonConstIterator@@@Z @ 0x180033370 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18005D980 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppSessionGuidByProcess(
        Microsoft::Diagnostics::CAppIdMetadata *this,
        struct _GUID *__return_ptr retstr,
        const struct ProcessKey *a3)
{
  __int64 v6; // rax
  char *v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  *retstr = GUID_NULL;
  retstr->Data1 = *(_DWORD *)a3;
  v8 = (char *)this + 344;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  v9 = 1;
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess((__int64)this, &v10, (unsigned __int8 *)a3);
  v6 = v10;
  if ( v10 != *((_QWORD *)this + 26) )
  {
    retstr->Data2 = *(_WORD *)(v10 + 28);
    retstr->Data3 = *(_WORD *)(v6 + 46);
    *(_QWORD *)retstr->Data4 = *(_QWORD *)(v6 + 48);
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v8);
  return retstr;
}
