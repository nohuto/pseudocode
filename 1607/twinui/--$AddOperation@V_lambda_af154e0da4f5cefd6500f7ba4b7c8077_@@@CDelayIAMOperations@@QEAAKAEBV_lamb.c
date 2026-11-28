/*
 * XREFs of ??$AddOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x1801088C0
 * Callers:
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x180079480 (-_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicat.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180106C20 (-IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z @ 0x180108B6C (-_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z.c)
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18010AE70 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelayIAMOperations::AddOperation<_lambda_af154e0da4f5cefd6500f7ba4b7c8077_>(int *a1, _QWORD *a2)
{
  LPARAM v4; // r15
  int v5; // ebp
  int v6; // r14d
  bool v7; // r12
  HWND v8; // rdx
  void *v9; // rax
  void *v10; // r8
  void (__fastcall ***v11)(_QWORD, __int64); // rdi
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  CImmersiveShellHookService *v14; // rcx
  unsigned __int64 v15; // rdx
  int (*v16)(CImmersiveShellHookService *__hidden, unsigned __int64, __int64); // rax
  int v18; // [rsp+70h] [rbp+18h] BYREF

  v18 = 3;
  CDelayIAMOperations::_AdjustOpTypeBasedOnCurrentThread((CDelayIAMOperations *)a1, (enum DELAY_OPERATION_TYPE *)&v18);
  LODWORD(v4) = 0;
  v5 = v18;
  v6 = 1;
  v7 = (unsigned int)(v18 - 2) <= 1;
  if ( CApplicationManagerUtility::IsValidWindow(*((CApplicationManagerUtility **)a1 + 2), v8)
    || v7 && *((_QWORD *)a1 + 1) )
  {
    v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (void (__fastcall ***)(_QWORD, __int64))v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 2) = *a1;
      *((_DWORD *)v9 + 3) = v5;
      *(_QWORD *)v9 = &CDelayIAMOperations::CDelayedOperation<_lambda_af154e0da4f5cefd6500f7ba4b7c8077_>::`vftable';
      *((_QWORD *)v9 + 2) = *a2;
      *((_QWORD *)v9 + 3) = a2[1];
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v9 + 3);
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v12 = *((_QWORD *)a1 + 4);
      if ( v12 == *((_QWORD *)a1 + 6)
        && (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (__int64)(a1 + 6),
                  v12 + 1,
                  v10) < 0 )
      {
        (**v11)(v11, 1LL);
      }
      else
      {
        v13 = (_QWORD *)(*((_QWORD *)a1 + 3) + 8 * (*((_QWORD *)a1 + 4))++);
        if ( v13 )
          *v13 = v11;
        v4 = (unsigned int)*a1;
        if ( v5 != 5 )
        {
          ++a1[14];
          if ( v7 )
          {
            v14 = (CImmersiveShellHookService *)*((_QWORD *)a1 + 1);
            v15 = 0xFFFF - (v5 != 2);
            v16 = *(int (**)(CImmersiveShellHookService *__hidden, unsigned __int64, __int64))(*(_QWORD *)v14 + 56LL);
            if ( v16 == CImmersiveShellHookService::PostShellHookMessageWithSerialization )
              CImmersiveShellHookService::PostShellHookMessageWithSerialization(v14, v15, (unsigned int)v4);
            else
              ((void (__fastcall *)(CImmersiveShellHookService *, unsigned __int64, _QWORD))v16)(
                v14,
                v15,
                (unsigned int)v4);
          }
          else
          {
            PostMessageW(*((HWND *)a1 + 2), (v5 != 0) + 1025, 0LL, v4);
          }
        }
        if ( *a1 != -1 )
          v6 = *a1 + 1;
        *a1 = v6;
      }
    }
  }
  return (unsigned int)v4;
}
