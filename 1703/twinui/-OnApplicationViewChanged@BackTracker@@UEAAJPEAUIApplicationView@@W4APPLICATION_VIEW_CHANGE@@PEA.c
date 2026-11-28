/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180072030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18041E198 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(
        BackTracker *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *__formal)
{
  CCoSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE> > *p_rgPublish; // rbx
  unsigned __int64 celem; // rdi
  HRESULT v8; // edi
  __int64 v9; // rsi
  int v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // r9d
  unsigned int v13; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(this->m_activity.m_sharedActivityData.m_pCopy) > 1 )
  {
    if ( (unsigned int)(change - 1) <= 1 )
    {
      p_rgPublish = &this->_rgPublish;
      celem = this->_rgPublish._celem;
      if ( celem )
      {
        v9 = 24 * celem;
        while ( 1 )
        {
          if ( *(_DWORD *)((char *)p_rgPublish->_parray + v9 - 16) == 1 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, IApplicationView *, __int64, IUnknown *))(**(_QWORD **)((char *)p_rgPublish->_parray + v9 - 24)
                                                                                                 + 168LL))(
                   *(_QWORD *)((char *)p_rgPublish->_parray + v9 - 24),
                   view,
                   change,
                   __formal) )
            {
              v10 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                      (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)p_rgPublish,
                      celem - 1);
              if ( v10 < 0 )
                break;
            }
          }
          v9 -= 24LL;
          if ( !--celem )
            goto LABEL_5;
        }
        v12 = v10;
        v13 = 269;
      }
      else
      {
LABEL_5:
        LOBYTE(p_rgPublish[1]._parray) = 0;
        do
        {
          if ( !p_rgPublish->_celem || *(_DWORD *)p_rgPublish->_parray->guidService.Data4 )
          {
            v8 = 0;
            goto LABEL_8;
          }
          v11 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                  (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)p_rgPublish,
                  0LL);
          v8 = v11;
        }
        while ( v11 >= 0 );
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x186u,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v11);
LABEL_8:
        if ( v8 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x193u,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v8);
        v12 = v8;
        v13 = 273;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v12);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x182u,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    -2147019873);
  return 2147947423LL;
}
