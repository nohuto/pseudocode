/*
 * XREFs of ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800C1070
 * Callers:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076DCC (--$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImme.c)
 *     ?_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@@Z @ 0x18016B884 (-_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@P.c)
 *     ??$GetAppPosition@VCImmersiveAppFinderByApplication@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@_KPEA_K@Z @ 0x18016C108 (--$GetAppPosition@VCImmersiveAppFinderByApplication@@@-$CActivationBasedCollection@V-$ComPtr@UII.c)
 * Callees:
 *     ?IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180099170 (-IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::FindEx<CImmersiveAppFinderByApplication>(
        _QWORD *a1,
        struct IImmersiveApplication **a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // ebx
  __int64 (__fastcall *v12)(CImmersiveApp *, struct IImmersiveApplication *, int *); // rax
  CImmersiveApp *v13; // rcx
  bool v14; // bl
  int v16; // [rsp+70h] [rbp+40h] BYREF
  struct IImmersiveApplication **v17; // [rsp+78h] [rbp+48h]
  CImmersiveApp *v18; // [rsp+88h] [rbp+58h] BYREF

  v17 = a2;
  *a4 = 0LL;
  v8 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v9 = *a3;
    if ( *a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = *(_QWORD *)(*a1 + 8 * v8);
    a5 = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v11 = -1;
    v18 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, CImmersiveApp **))v10)(
           v10,
           &GUID_8b14e88b_5663_4caf_b196_c31479262831,
           &v18) >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IImmersiveApplication *, int *))(*(_QWORD *)v18 + 104LL);
      if ( v12 == CImmersiveApp::IsEqualByApp )
        CImmersiveApp::IsEqualByApp(v18, *v17, &v16);
      else
        v12(v18, *v17, &v16);
      v11 = (v16 != 0) - 1;
    }
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v11 == 0;
    a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v14 )
      break;
    if ( (unsigned __int64)++v8 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v8;
  return 0LL;
}
