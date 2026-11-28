/*
 * XREFs of ??$_Buynode@AEAUHostIdentifierKey@@AEAI@?$_List_buy@U?$pair@$$CBUHostIdentifierKey@@I@std@@V?$allocator@U?$pair@$$CBUHostIdentifierKey@@I@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBUHostIdentifierKey@@I@std@@PEAX@1@PEAU21@0AEAUHostIdentifierKey@@AEAI@Z @ 0x1805A6550
 * Callers:
 *     ??$emplace@AEAUHostIdentifierKey@@AEAI@?$unordered_multimap@UHostIdentifierKey@@IU?$hash@UHostIdentifierKey@@@std@@U?$equal_to@UHostIdentifierKey@@@3@V?$allocator@U?$pair@$$CBUHostIdentifierKey@@I@std@@@3@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifierKey@@I@std@@@std@@@std@@@1@AEAUHostIdentifierKey@@AEAI@Z @ 0x1805A6D30 (--$emplace@AEAUHostIdentifierKey@@AEAI@-$unordered_multimap@UHostIdentifierKey@@IU-$hash@UHostId.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D300C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocat.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<HostIdentifierKey const,unsigned int>>::_Buynode<HostIdentifierKey &,unsigned int &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        _DWORD *a5)
{
  _QWORD *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<CCrashDetector>>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
    {
      result[2] = *(_QWORD *)a4;
      *((_DWORD *)result + 6) = *(_DWORD *)(a4 + 8);
      *((_DWORD *)result + 7) = *a5;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
