/*
 * XREFs of ?push_front@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z @ 0x18007D21C
 * Callers:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18005D980 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ??$_Buynode@AEBUProcessKey@@@?$_List_buy@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@PEAU21@0AEBUProcessKey@@@Z @ 0x18007D280 (--$_Buynode@AEBUProcessKey@@@-$_List_buy@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

__int64 *__fastcall std::list<ProcessKey>::push_front(__int64 **a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 *v5; // rax
  __int64 *result; // rax

  v3 = **a1;
  v4 = std::_List_buy<ProcessKey>::_Buynode<ProcessKey const &>(a1, v3, *(_QWORD *)(v3 + 8), a2);
  v5 = a1[1];
  if ( v5 == (__int64 *)0x7FFFFFFFFFFFFFELL )
    JsonThrowLengthError("list<T> too long");
  a1[1] = (__int64 *)((char *)v5 + 1);
  *(_QWORD *)(v3 + 8) = v4;
  result = *(__int64 **)(v4 + 8);
  *result = v4;
  return result;
}
