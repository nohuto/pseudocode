/*
 * XREFs of ??$FindEx@VCClassicWindowFinderByHWND@@@?$CTSimpleFixedArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCClassicWindowFinderByHWND@@AEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800F1E9C
 * Callers:
 *     ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z @ 0x1800ED7B4 (-_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F1610 (-Release@-$RuntimeClass@U-$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z @ 0x1800F1850 (-IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IClassicWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>::FindEx<CClassicWindowFinderByHWND>(
        _QWORD *a1,
        HWND *a2,
        __int64 *a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  HWND *v7; // r14
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  CClassicWindow *v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, CClassicWindow **); // rax
  bool (__fastcall *v13)(HWND *, HWND); // rax
  HWND v14; // rdx
  bool IsEqualByHWND; // al
  volatile int *v16; // rdx
  int v17; // r14d
  __int64 *v18; // rcx
  unsigned int (__fastcall *v19)(__int64 *, volatile int *); // rax
  bool v20; // r14
  unsigned int (__fastcall *v21)(__int64 *, volatile int *); // rax
  CClassicWindow *v23; // [rsp+70h] [rbp+40h] BYREF
  HWND *v24; // [rsp+78h] [rbp+48h]
  CClassicWindow *v25; // [rsp+88h] [rbp+58h]

  v24 = a2;
  v7 = a2;
  *a4 = 0LL;
  v9 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v10 = *a3;
    a5 = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v11 = *(CClassicWindow **)(*a1 + 8 * v9);
    v25 = v11;
    if ( v11 )
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v11 + 8LL))(v11);
    v23 = 0LL;
    v12 = **(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **))v11;
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v23 = v11;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    else if ( (int)v12((__int64)v11, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v23) < 0 )
    {
      goto LABEL_11;
    }
    v13 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v23 + 192LL);
    v14 = *v7;
    if ( v13 == CClassicWindow::IsEqualByHWND )
      IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v23, v14);
    else
      IsEqualByHWND = v13((HWND *)v23, v14);
    if ( !IsEqualByHWND )
    {
LABEL_11:
      v17 = -1;
      goto LABEL_12;
    }
    v17 = 0;
LABEL_12:
    v18 = (__int64 *)v23;
    if ( v23 )
    {
      v23 = 0LL;
      v19 = *(unsigned int (__fastcall **)(__int64 *, volatile int *))(*v18 + 16);
      if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v18,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        ((void (__fastcall *)(__int64 *))v19)(v18);
    }
    v20 = v17 == 0;
    v25 = 0LL;
    v21 = *(unsigned int (__fastcall **)(__int64 *, volatile int *))(*(_QWORD *)v11 + 16LL);
    if ( v21 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64 *)v11,
        v16);
    else
      ((void (__fastcall *)(CClassicWindow *))v21)(v11);
    if ( v10 )
    {
      a5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v20 )
      break;
    ++v9;
    v7 = v24;
    if ( v9 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v9;
  return 0LL;
}
