/*
 * XREFs of ??$AddOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x180108790
 * Callers:
 *     ?_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18000D71C (-_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18010AE70 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelayIAMOperations::AddOperation<_lambda_27d5c6bd3555df46180c2775e5ad1d68_>(int *a1, _OWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  void (__fastcall ***v6)(_QWORD, __int64); // rax
  void *v7; // r8
  void (__fastcall ***v8)(_QWORD, __int64); // rbx
  __int64 v9; // rdx
  int v10; // ebp
  _QWORD *v11; // rdx
  __int64 v12; // r8
  CImmersiveShellHookService *v13; // rcx
  int (*v14)(CImmersiveShellHookService *__hidden, unsigned __int64, __int64); // rax

  v4 = 0;
  v5 = *((_QWORD *)a1 + 2);
  SetLastError(0);
  if ( !(unsigned int)IsWindowInDestroy(v5) && GetLastError() != 1400 || *((_QWORD *)a1 + 1) )
  {
    v6 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 2) = *a1;
      *((_DWORD *)v6 + 3) = 3;
      *v6 = (void (__fastcall **)(_QWORD, __int64))&CDelayIAMOperations::CDelayedOperation<_lambda_27d5c6bd3555df46180c2775e5ad1d68_>::`vftable';
      *((_OWORD *)v6 + 1) = *a2;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = *((_QWORD *)a1 + 4);
      if ( v9 == *((_QWORD *)a1 + 6)
        && (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (__int64)(a1 + 6),
                  v9 + 1,
                  v7) < 0 )
      {
        (**v8)(v8, 1LL);
      }
      else
      {
        v10 = 1;
        v11 = (_QWORD *)(*((_QWORD *)a1 + 3) + 8 * (*((_QWORD *)a1 + 4))++);
        if ( v11 )
          *v11 = v8;
        v12 = (unsigned int)*a1;
        v4 = *a1;
        ++a1[14];
        v13 = (CImmersiveShellHookService *)*((_QWORD *)a1 + 1);
        v14 = *(int (**)(CImmersiveShellHookService *__hidden, unsigned __int64, __int64))(*(_QWORD *)v13 + 56LL);
        if ( v14 == CImmersiveShellHookService::PostShellHookMessageWithSerialization )
          CImmersiveShellHookService::PostShellHookMessageWithSerialization(v13, 0xFFFEuLL, v12);
        else
          ((void (__fastcall *)(CImmersiveShellHookService *, __int64))v14)(v13, 65534LL);
        if ( *a1 != -1 )
          v10 = *a1 + 1;
        *a1 = v10;
      }
    }
  }
  return v4;
}
