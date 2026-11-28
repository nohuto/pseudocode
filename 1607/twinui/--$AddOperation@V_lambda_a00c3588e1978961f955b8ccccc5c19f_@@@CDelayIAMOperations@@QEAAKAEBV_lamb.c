/*
 * XREFs of ??$AddOperation@V_lambda_a00c3588e1978961f955b8ccccc5c19f_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_a00c3588e1978961f955b8ccccc5c19f_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x180108690
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelayIAMOperations::AddOperation<_lambda_a00c3588e1978961f955b8ccccc5c19f_>(int *a1, _OWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  void (__fastcall ***v6)(_QWORD, __int64); // rax
  void *v7; // r8
  void (__fastcall ***v8)(_QWORD, __int64); // rbx
  __int64 v9; // rdx
  int v10; // edx
  _QWORD *v11; // r8

  v4 = 0;
  v5 = *((_QWORD *)a1 + 2);
  SetLastError(0);
  if ( !(unsigned int)IsWindowInDestroy(v5) && GetLastError() != 1400 )
  {
    v6 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 2) = *a1;
      *((_DWORD *)v6 + 3) = 5;
      *v6 = (void (__fastcall **)(_QWORD, __int64))&CDelayIAMOperations::CDelayedOperation<_lambda_a00c3588e1978961f955b8ccccc5c19f_>::`vftable';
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
        v4 = *a1;
        if ( *a1 != -1 )
          v10 = *a1 + 1;
        *a1 = v10;
      }
    }
  }
  return v4;
}
