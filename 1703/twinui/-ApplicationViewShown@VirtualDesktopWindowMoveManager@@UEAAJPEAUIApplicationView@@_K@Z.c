/*
 * XREFs of ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x18006B950
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068190 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardCompareHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardMergeHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@@@QEAAJ_K@Z @ 0x180485804 (-RemoveAt@-$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopWindowMoveManager::ApplicationViewShown(
        VirtualDesktopWindowMoveManager *this,
        IApplicationView *view,
        unsigned __int64 currentTime)
{
  unsigned __int64 celem; // rbx
  int v7; // ebx
  HRESULT v8; // eax
  CCoSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove> > *p_m_pendingMoves; // r8
  unsigned __int64 v10; // rcx
  IVirtualDesktop *v11; // rcx
  VirtualDesktopWindowMoveManager::PendingMove *parray; // rdx
  unsigned __int64 v14; // rsi
  HRESULT v15; // eax
  __int64 v16; // rax
  HRESULT v17; // eax
  IVirtualDesktopCollection *ptr; // rbx
  HRESULT v19; // eax
  HRESULT v20; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktop> targetDesktop; // [rsp+28h] [rbp-39h] BYREF
  HWND__ *hwndForView; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v23[5]; // [rsp+38h] [rbp-29h] BYREF
  VirtualDesktopWindowMoveManager::PendingMove pendingMove_8; // [rsp+68h] [rbp+7h] OVERLAPPED BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v23[1] = -2LL;
  if ( this->m_viewCollection.ptr_ )
  {
    celem = this->m_pendingMoves._celem;
    if ( celem )
    {
      v14 = celem;
      do
      {
        if ( this->m_pendingMoves._parray[v14 - 1].timestamp + 500 < currentTime )
        {
          v15 = CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
                  &this->m_pendingMoves,
                  celem - 1);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x80u,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
              v15);
        }
        --v14;
        --celem;
      }
      while ( celem );
    }
    targetDesktop.ptr_ = 0LL;
    v7 = view->QueryInterface(view, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&targetDesktop);
    if ( v7 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IVirtualDesktop *, _QWORD *))targetDesktop.ptr_->IsViewVisible)(
             targetDesktop.ptr_,
             v23);
      v7 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x5Eu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
          v8);
      }
      else
      {
        p_m_pendingMoves = &this->m_pendingMoves;
        v10 = 0LL;
        if ( this->m_pendingMoves._celem )
        {
          parray = p_m_pendingMoves->_parray;
          while ( parray->window != (HWND__ *)v23[0] )
          {
            ++v10;
            ++parray;
            if ( v10 >= this->m_pendingMoves._celem )
              goto LABEL_6;
          }
          pendingMove_8 = p_m_pendingMoves->_parray[v10];
          CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
            &this->m_pendingMoves,
            v10);
          v16 = *(_QWORD *)&pendingMove_8.viewDesktopId.Data1 - *(_QWORD *)&c_pinnedViewDesktopId_0.Data1;
          if ( *(_QWORD *)&pendingMove_8.viewDesktopId.Data1 == *(_QWORD *)&c_pinnedViewDesktopId_0.Data1 )
            v16 = *(_QWORD *)pendingMove_8.viewDesktopId.Data4 - *(_QWORD *)c_pinnedViewDesktopId_0.Data4;
          if ( v16 )
          {
            hwndForView = 0LL;
            ptr = this->m_desktopCollection.ptr_;
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&hwndForView);
            v19 = ptr->FindDesktop(ptr, &pendingMove_8.viewDesktopId, (IVirtualDesktop **)&hwndForView);
            v7 = v19;
            if ( v19 >= 0 )
            {
              v20 = this->m_desktopManager.ptr_->OnViewAddedInternal(
                      this->m_desktopManager.ptr_,
                      view,
                      (IVirtualDesktop *)hwndForView);
              v7 = v20;
              if ( v20 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x73u,
                  "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
                  v20);
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x72u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
                v19);
            }
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&hwndForView);
          }
          else
          {
            v17 = this->m_desktopManager.ptr_->OnPinnedViewAddedInternal(this->m_desktopManager.ptr_, view);
            v7 = v17;
            if ( v17 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x6Du,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
                v17);
          }
        }
        else
        {
LABEL_6:
          v7 = -2147319765;
        }
      }
    }
    v11 = targetDesktop.ptr_;
    if ( targetDesktop.ptr_ )
    {
      targetDesktop.ptr_ = 0LL;
      v11->Release(v11);
    }
  }
  else
  {
    v7 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x56u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      -2147019873);
  }
  return (unsigned int)v7;
}
