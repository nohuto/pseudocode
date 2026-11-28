/*
 * XREFs of ??0?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1803D630C
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180333720 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 *     _lambda_4eac433ba236deffb381b6a9968cdb22_::operator() @ 0x1803D6478 (_lambda_4eac433ba236deffb381b6a9968cdb22_--operator().c)
 *     _lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator() @ 0x1803D6554 (_lambda_932fabe70d9c42a2969d1b7f629c55e7_--operator().c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1803D6BF0 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObjectArrayAdapter<IEnterpriseIdChangeNotification>::ObjectArrayAdapter<IEnterpriseIdChangeNotification>(
        ObjectArrayAdapter<IEnterpriseIdChangeNotification> *this,
        IObjectArray *objectArray)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  this->m_objectArray.ptr_ = objectArray;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&this->m_objectArray);
  this->m_count = 0;
  v4 = ((__int64 (__fastcall *)(IObjectArray *))objectArray->GetCount)(objectArray);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", v4);
}
