/*
 * XREFs of ??$AddOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_60c2f981093454724624d0d77ccfa9da_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x180108A2C
 * Callers:
 *     ?AddDelayedOperationInternal@CApplicationManager@@UEAAJPEAUIAsyncCallback@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18007C8F0 (-AddDelayedOperationInternal@CApplicationManager@@UEAAJPEAUIAsyncCallback@@W4DELAY_OPERATION_TYP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180106C20 (-IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z @ 0x180108B6C (-_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelayIAMOperations::AddOperation<_lambda_60c2f981093454724624d0d77ccfa9da_>(
        int *a1,
        _QWORD *a2,
        int a3)
{
  __int64 v5; // r15
  int v6; // ebp
  int v7; // r14d
  bool v8; // r12
  HWND v9; // rdx
  void *v10; // rax
  void *v11; // r8
  void (__fastcall ***v12)(_QWORD, __int64); // rdi
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  int v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  CDelayIAMOperations::_AdjustOpTypeBasedOnCurrentThread((CDelayIAMOperations *)a1, (enum DELAY_OPERATION_TYPE *)&v16);
  LODWORD(v5) = 0;
  v6 = v16;
  v7 = 1;
  v8 = (unsigned int)(v16 - 2) <= 1;
  if ( CApplicationManagerUtility::IsValidWindow(*((CApplicationManagerUtility **)a1 + 2), v9)
    || v8 && *((_QWORD *)a1 + 1) )
  {
    v10 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = (void (__fastcall ***)(_QWORD, __int64))v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 2) = *a1;
      *((_DWORD *)v10 + 3) = v6;
      *(_QWORD *)v10 = &CDelayIAMOperations::CDelayedOperation<_lambda_60c2f981093454724624d0d77ccfa9da_>::`vftable';
      *((_QWORD *)v10 + 2) = *a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v10 + 2);
    }
    else
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      v13 = *((_QWORD *)a1 + 4);
      if ( v13 == *((_QWORD *)a1 + 6)
        && (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (__int64)(a1 + 6),
                  v13 + 1,
                  v11) < 0 )
      {
        (**v12)(v12, 1LL);
      }
      else
      {
        v14 = (_QWORD *)(*((_QWORD *)a1 + 3) + 8 * (*((_QWORD *)a1 + 4))++);
        if ( v14 )
          *v14 = v12;
        v5 = (unsigned int)*a1;
        if ( v6 != 5 )
        {
          ++a1[14];
          if ( v8 )
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 1) + 56LL))(
              *((_QWORD *)a1 + 1),
              0xFFFF - (v6 != 2),
              v5);
          else
            PostMessageW(*((HWND *)a1 + 2), (v6 != 0) + 1025, 0LL, (unsigned int)v5);
        }
        if ( *a1 != -1 )
          v7 = *a1 + 1;
        *a1 = v7;
      }
    }
  }
  return (unsigned int)v5;
}
