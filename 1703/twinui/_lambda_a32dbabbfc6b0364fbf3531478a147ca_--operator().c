/*
 * XREFs of _lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator() @ 0x1802D4684
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a32dbabbfc6b0364fbf3531478a147ca__&___ptr64_::Run @ 0x1802D59B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a32dbabbfc6b0364fbf3531478a147ca__-___ptr64.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180188DB0 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?CalculatePointFromRect@JointResize@@AEAA?AUtagPOINT@@UtagRECT@@@Z @ 0x1802D49C0 (-CalculatePointFromRect@JointResize@@AEAA-AUtagPOINT@@UtagRECT@@@Z.c)
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z @ 0x1802D4D30 (-CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z.c)
 *     ?InitDropFeedback@JointResize@@AEAAJH@Z @ 0x1802D4FE8 (-InitDropFeedback@JointResize@@AEAAJH@Z.c)
 *     ?InitDropFeedback@JointResize@JointResizeTelemetry@@QEAAXXZ @ 0x1802D5268 (-InitDropFeedback@JointResize@JointResizeTelemetry@@QEAAXXZ.c)
 *     ?UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z @ 0x1802D5D9C (-UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z.c)
 *     ?UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z @ 0x1802D5EC4 (-UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z.c)
 *     ?UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z @ 0x1802D5EE8 (-UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z.c)
 */

__int64 __fastcall lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator()(const tagPOINT **a1, int a2)
{
  JointResize *v3; // rcx
  HRESULT inited; // edi
  unsigned int v6; // edx
  JointResize *v7; // rcx
  JointResize *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r9
  JointResize *v11; // rcx
  IGhostDivider *ptr; // rcx
  JointResize *v13; // rcx
  bool v14; // sf
  JointResize *v15; // rax
  HRESULT v16; // eax
  unsigned int v17; // edx
  tagRECT v18; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWin32ApplicationView> win32AppView; // [rsp+60h] [rbp+20h] BYREF
  tagSIZE maxSize; // [rsp+68h] [rbp+28h] BYREF
  tagSIZE minSize; // [rsp+70h] [rbp+30h] BYREF

  v3 = (JointResize *)*a1;
  if ( !v3->m_sizing )
    return 2147947423LL;
  inited = JointResize::InitDropFeedback(v3, a2);
  if ( inited >= 0 )
  {
    JointResizeTelemetry::JointResize::InitDropFeedback((JointResizeTelemetry::JointResize *)&(*a1)[51]);
    v7 = (JointResize *)*a1;
    v18 = (tagRECT)*((_OWORD *)a1 + 1);
    inited = JointResize::UpdateDropFeedback(v7, &v18);
    if ( inited < 0 )
    {
      v6 = 244;
      goto LABEL_5;
    }
    v8 = (JointResize *)*a1;
    v18 = (tagRECT)*((_OWORD *)a1 + 1);
    v9 = (_QWORD *)JointResize::CalculatePointFromRect(v8, (const tagRECT *)&maxSize);
    *(_QWORD *)(v10 + 256) = *v9;
    v11 = (JointResize *)*a1;
    if ( (*a1)[18] )
    {
      ptr = v11->m_ghostDivider.ptr_;
      if ( ptr )
        ptr->Solidify(ptr);
      JointResize::UpdateGhostDivider((JointResize *)*a1, (*a1)[32]);
    }
    else
    {
      JointResize::CreateGhostDivider(v11, Solidify, (const GhostDividerPlacement)(*((_DWORD *)a1 + 8) != 10));
    }
    v13 = (JointResize *)*a1;
    win32AppView.ptr_ = 0LL;
    v14 = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(
                 &v13->m_secondaryView,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWin32ApplicationView> >)&win32AppView) < 0;
    v15 = (JointResize *)*a1;
    if ( v14 )
    {
      v16 = v15->m_secondaryView.ptr_->GetSizeConstraints(
              v15->m_secondaryView.ptr_,
              v15->m_monitor.ptr_,
              &minSize,
              &maxSize);
      inited = v16;
      if ( v16 < 0 )
      {
        v17 = 274;
        goto LABEL_18;
      }
      JointResize::UpdateSizeConstraints((JointResize *)*a1, minSize, maxSize);
    }
    else
    {
      v15->m_sizeQueried = 1;
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&(*a1)[22] + 280LL))(*(_QWORD *)&(*a1)[22]);
      inited = v16;
      if ( v16 < 0 )
      {
        v17 = 267;
LABEL_18:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v17,
          "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
          v16);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&win32AppView);
        return (unsigned int)inited;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&(*a1)[24] + 24LL))(*(_QWORD *)&(*a1)[24]);
    inited = 0;
    goto LABEL_21;
  }
  v6 = 242;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", inited);
  return (unsigned int)inited;
}
