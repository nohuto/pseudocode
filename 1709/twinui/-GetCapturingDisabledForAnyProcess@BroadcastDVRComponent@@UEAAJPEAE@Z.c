/*
 * XREFs of ?GetCapturingDisabledForAnyProcess@BroadcastDVRComponent@@UEAAJPEAE@Z @ 0x1801CEC40
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall BroadcastDVRComponent::GetCapturingDisabledForAnyProcess(
        BroadcastDVRComponent *this,
        unsigned __int8 *pfCapturingDisabled)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  std::_Ref_count_base *Rep; // rcx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rax
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( pfCapturingDisabled )
  {
    *pfCapturingDisabled = 0;
    Left = this->_activeAppsMap._Myhead->_Left;
    while ( Left != this->_activeAppsMap._Myhead )
    {
      std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
        (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
        (const std::shared_ptr<InputGlobalToolHandler> *)&Left->_Myval.second);
      Rep = spAppInfo._Rep;
      if ( *((char *)spAppInfo._Ptr + 56) >= 0 )
      {
        *pfCapturingDisabled = 1;
        if ( Rep )
          std::_Ref_count_base::_Decref(Rep);
        return 0LL;
      }
      if ( spAppInfo._Rep )
        std::_Ref_count_base::_Decref(spAppInfo._Rep);
      if ( !Left->_Isnil )
      {
        Right = Left->_Right;
        if ( Right->_Isnil )
        {
          for ( i = Left->_Parent; !i->_Isnil && Left == i->_Right; i = i->_Parent )
            Left = i;
          Left = i;
        }
        else
        {
          do
          {
            Left = Right;
            Right = Right->_Left;
          }
          while ( !Right->_Isnil );
        }
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x214u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
