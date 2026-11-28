/*
 * XREFs of ??$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A694
 * Callers:
 *     ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000E1D0 (-SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_.c)
 * Callees:
 *     ??0?$CDelayedOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAA@AEBV_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@KW4DELAY_OPERATION_TYPE@@@Z @ 0x18000A874 (--0-$CDelayedOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAA@AE.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180106C20 (-IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z @ 0x180108B6C (-_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z.c)
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18010AE70 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelayIAMOperations::AddOperation<_lambda_9f5e0378c1f80d1f3850aec2e7057c94_>(
        int *a1,
        __int64 a2,
        unsigned int a3)
{
  LPARAM v5; // r15
  unsigned int v6; // esi
  int v7; // ebp
  bool v8; // r12
  HWND v9; // rdx
  void *v10; // rax
  void (__fastcall ***v11)(_QWORD, __int64); // r14
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  CImmersiveShellHookService *v14; // rcx
  unsigned __int64 v15; // rdx
  int (*v16)(CImmersiveShellHookService *__hidden, unsigned __int64, __int64); // rax
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF

  v18 = a3;
  CDelayIAMOperations::_AdjustOpTypeBasedOnCurrentThread((CDelayIAMOperations *)a1, (enum DELAY_OPERATION_TYPE *)&v18);
  LODWORD(v5) = 0;
  v6 = v18;
  v7 = 1;
  v8 = v18 - 2 <= 1;
  if ( CApplicationManagerUtility::IsValidWindow(*((CApplicationManagerUtility **)a1 + 2), v9)
    || v8 && *((_QWORD *)a1 + 1) )
  {
    v10 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10
        ? (void (__fastcall ***)(_QWORD, __int64))CDelayIAMOperations::CDelayedOperation<_lambda_9f5e0378c1f80d1f3850aec2e7057c94_>::CDelayedOperation<_lambda_9f5e0378c1f80d1f3850aec2e7057c94_>(
                                                    v10,
                                                    a2,
                                                    (unsigned int)*a1,
                                                    v6,
                                                    -2LL)
        : 0LL;
    if ( v11 )
    {
      v12 = *((_QWORD *)a1 + 4);
      if ( v12 == *((_QWORD *)a1 + 6)
        && (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  a1 + 6,
                  v12 + 1) < 0 )
      {
        (**v11)(v11, 1LL);
      }
      else
      {
        v13 = (_QWORD *)(*((_QWORD *)a1 + 3) + 8 * (*((_QWORD *)a1 + 4))++);
        if ( v13 )
          *v13 = v11;
        v5 = (unsigned int)*a1;
        if ( v6 != 5 )
        {
          ++a1[14];
          if ( v8 )
          {
            v14 = (CImmersiveShellHookService *)*((_QWORD *)a1 + 1);
            v15 = 0xFFFF - (v6 != 2);
            v16 = *(int (**)(CImmersiveShellHookService *__hidden, unsigned __int64, __int64))(*(_QWORD *)v14 + 56LL);
            if ( v16 == CImmersiveShellHookService::PostShellHookMessageWithSerialization )
              CImmersiveShellHookService::PostShellHookMessageWithSerialization(v14, v15, (unsigned int)v5);
            else
              ((void (__fastcall *)(CImmersiveShellHookService *, unsigned __int64, _QWORD))v16)(
                v14,
                v15,
                (unsigned int)v5);
          }
          else
          {
            PostMessageW(*((HWND *)a1 + 2), (v6 != 0) + 1025, 0LL, v5);
          }
        }
        if ( *a1 != -1 )
          v7 = *a1 + 1;
        *a1 = v7;
      }
    }
  }
  return (unsigned int)v5;
}
