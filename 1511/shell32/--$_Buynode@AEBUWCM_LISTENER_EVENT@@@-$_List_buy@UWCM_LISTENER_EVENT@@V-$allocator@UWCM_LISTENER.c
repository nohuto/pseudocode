/*
 * XREFs of ??$_Buynode@AEBUWCM_LISTENER_EVENT@@@?$_List_buy@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@1@PEAU21@0AEBUWCM_LISTENER_EVENT@@@Z @ 0x18002EA1C
 * Callers:
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18002D0DC (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@2@PEAU32@0@Z @ 0x18002EA64 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER.c)
 */

__int64 __fastcall std::_List_buy<WCM_LISTENER_EVENT>::_Buynode<WCM_LISTENER_EVENT const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  result = std::_List_alloc<0,std::_List_base_types<WCM_LISTENER_EVENT>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != -16 )
    {
      *(_OWORD *)(result + 16) = *(_OWORD *)a4;
      *(_QWORD *)(result + 32) = *(_QWORD *)(a4 + 16);
    }
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete((void *)result);
    throw;
  }
  return result;
}
