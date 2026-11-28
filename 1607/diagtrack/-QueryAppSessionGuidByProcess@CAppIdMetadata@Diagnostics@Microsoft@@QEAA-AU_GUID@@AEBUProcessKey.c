/*
 * XREFs of ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x1800B3890
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180024E30 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18001F860 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppSessionGuidByProcess(
        Microsoft::Diagnostics::CAppIdMetadata *this,
        struct _GUID *__return_ptr retstr,
        const struct ProcessKey *a3)
{
  unsigned int v6; // eax
  __int64 v7; // rax
  char *v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  *retstr = GUID_NULL;
  retstr->Data1 = *(_DWORD *)a3;
  v9 = (char *)this + 432;
  v6 = _Mtx_lock((Microsoft::Diagnostics::CAppIdMetadata *)((char *)this + 432));
  std::_Check_C_return(v6);
  v10 = 1;
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess(this, &v11, (unsigned __int8 *)a3);
  v7 = v11;
  if ( v11 != *((_QWORD *)this + 43) )
  {
    retstr->Data2 = *(_WORD *)(v11 + 28);
    retstr->Data3 = *(_WORD *)(v7 + 46);
    *(_QWORD *)retstr->Data4 = *(_QWORD *)(v7 + 48);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
  return retstr;
}
