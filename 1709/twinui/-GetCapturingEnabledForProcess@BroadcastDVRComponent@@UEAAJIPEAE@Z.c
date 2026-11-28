/*
 * XREFs of ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x18003C110
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::GetCapturingEnabledForProcess(
        BroadcastDVRComponent *this,
        unsigned int dwProcessId,
        bool *pfCapturingEnabled)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  std::_Ref_count_base *Rep; // rdi
  BroadcastDVRActiveAppInfo *Ptr; // rsi
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int dwWindowProcessId; // [rsp+70h] [rbp+18h] BYREF

  if ( pfCapturingEnabled )
  {
    *pfCapturingEnabled = 1;
    Left = this->_activeAppsMap._Myhead->_Left;
    while ( Left != this->_activeAppsMap._Myhead )
    {
      Rep = Left->_Myval.second._Rep;
      Ptr = Left->_Myval.second._Ptr;
      if ( Rep )
        _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
      dwWindowProcessId = 0;
      GetWindowThreadProcessId(Ptr->hWnd, &dwWindowProcessId);
      if ( dwProcessId == dwWindowProcessId )
      {
        *pfCapturingEnabled = (*((_DWORD *)Ptr + 14) & 0x80) != 0;
        if ( Rep )
          std::_Ref_count_base::_Decref(Rep);
        return 0LL;
      }
      if ( Rep )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Rep->_Uses, 0xFFFFFFFF) == 1 )
        {
          Rep->_Destroy(Rep);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Rep->_Weaks, 0xFFFFFFFF) == 1 )
            Rep->_Delete_this(Rep);
        }
      }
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
      0x1F7u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
