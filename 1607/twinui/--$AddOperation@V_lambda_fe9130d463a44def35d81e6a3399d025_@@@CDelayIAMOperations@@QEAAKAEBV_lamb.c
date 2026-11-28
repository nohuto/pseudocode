/*
 * XREFs of ??$AddOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_fe9130d463a44def35d81e6a3399d025_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A550
 * Callers:
 *     ?AsyncInvokeWithApplicationViewSerialization@CApplicationManager@@UEAAJPEAUIAsyncCallback@@@Z @ 0x18000DC20 (-AsyncInvokeWithApplicationViewSerialization@CApplicationManager@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180106C20 (-IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z @ 0x180108B6C (-_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelayIAMOperations::AddOperation<_lambda_fe9130d463a44def35d81e6a3399d025_>(int *a1, _QWORD *a2)
{
  int v4; // ebp
  __int64 v5; // r15
  int v6; // r14d
  bool v7; // r12
  HWND v8; // rdx
  void *v9; // rax
  void (__fastcall ***v10)(_QWORD, __int64); // rdi
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = 1;
  v14 = 1;
  CDelayIAMOperations::_AdjustOpTypeBasedOnCurrentThread((CDelayIAMOperations *)a1, (enum DELAY_OPERATION_TYPE *)&v14);
  LODWORD(v5) = 0;
  v6 = v14;
  v7 = (unsigned int)(v14 - 2) <= 1;
  if ( CApplicationManagerUtility::IsValidWindow(*((CApplicationManagerUtility **)a1 + 2), v8)
    || v7 && *((_QWORD *)a1 + 1) )
  {
    v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = (void (__fastcall ***)(_QWORD, __int64))v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 2) = *a1;
      *((_DWORD *)v9 + 3) = v6;
      *(_QWORD *)v9 = &CDelayIAMOperations::CDelayedOperation<_lambda_fe9130d463a44def35d81e6a3399d025_>::`vftable';
      *((_QWORD *)v9 + 2) = *a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v9 + 2);
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v11 = *((_QWORD *)a1 + 4);
      if ( v11 == *((_QWORD *)a1 + 6)
        && (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  a1 + 6,
                  v11 + 1) < 0 )
      {
        (**v10)(v10, 1LL);
      }
      else
      {
        v12 = (_QWORD *)(*((_QWORD *)a1 + 3) + 8 * (*((_QWORD *)a1 + 4))++);
        if ( v12 )
          *v12 = v10;
        v5 = (unsigned int)*a1;
        if ( v6 != 5 )
        {
          ++a1[14];
          if ( v7 )
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 1) + 56LL))(
              *((_QWORD *)a1 + 1),
              0xFFFF - (v6 != 2),
              v5);
          else
            PostMessageW(*((HWND *)a1 + 2), (v6 != 0) + 1025, 0LL, (unsigned int)v5);
        }
        if ( *a1 != -1 )
          v4 = *a1 + 1;
        *a1 = v4;
      }
    }
  }
  return (unsigned int)v5;
}
