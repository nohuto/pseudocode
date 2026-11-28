/*
 * XREFs of ?push_back@?$list@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@2@@Z @ 0x1800C25BC
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800C1B8C (--$_Buynode@AEBV-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@.c)
 */

_QWORD *__fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::push_back(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // r8
  __int64 v5; // rax
  _QWORD *result; // rax

  v2 = (_QWORD *)*a1;
  v4 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::CWorkItem> const &>(
         (__int64)a1,
         (_QWORD *)*a1,
         *(_QWORD **)(*a1 + 8LL),
         a2);
  v5 = a1[1];
  if ( v5 == 0x7FFFFFFFFFFFFFELL )
    JsonThrowLengthError("list<T> too long");
  a1[1] = v5 + 1;
  v2[1] = v4;
  result = (_QWORD *)v4[1];
  *result = v4;
  return result;
}
