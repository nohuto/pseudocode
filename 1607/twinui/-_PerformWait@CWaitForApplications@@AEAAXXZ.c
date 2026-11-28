/*
 * XREFs of ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1804A4238
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180489F58 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800CCA90 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180273C78 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x1804842EC (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWaitForApplications::_PerformWait(CWaitForApplications *this)
{
  HWND v2; // rcx
  IMalloc *v3; // r8
  void **v4; // rdx
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r15
  int v9; // eax
  unsigned int v10; // eax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdx
  APTTYPE v15; // [rsp+20h] [rbp-40h]
  void **v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_WaitForApplications_Start);
  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)this + 32);
  while ( *((_QWORD *)this + 1) )
  {
    v4 = 0LL;
    v16 = 0LL;
    v5 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v6 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      v7 = 0LL;
      do
      {
        v8 = *(_QWORD *)this;
        if ( v5 != v19
          || (v9 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                     (__int64)&v16,
                     v5 + 1,
                     v3),
              v5 = v17,
              v4 = v16,
              v9 >= 0) )
        {
          v17 = ++v5;
          v2 = (HWND)&v4[v5 - 1];
          if ( v2 )
            *(_QWORD *)v2 = *(_QWORD *)(v7 + v8 + 16);
        }
        ++v6;
        v7 += 24LL;
      }
      while ( v6 < *((_QWORD *)this + 1) );
    }
    v10 = SHProcessMessagesUntilEventsEx(v2, v4, v5, 0xFFFFFFFF, v15, 2u);
    v11 = v10;
    if ( v10 >= (unsigned int)v5 )
    {
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v16);
      break;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_Application_Signalled_Info);
    v12 = v11;
    if ( v11 < *((_QWORD *)this + 1) )
    {
      v13 = 3 * v11;
      CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)(*(_QWORD *)this + 8 * v13));
      v14 = *((_QWORD *)this + 1);
      if ( v12 != v14 - 1 )
        memmove(
          (void *)(*(_QWORD *)this + 8 * v13),
          (const void *)(*(_QWORD *)this + 8 * v13 + 24),
          24 * (v14 - v12) - 24);
      --*((_QWORD *)this + 1);
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_WaitForApplications_Stop);
}
