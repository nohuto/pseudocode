/*
 * XREFs of ?EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180020F30
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180020D7C (-QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppSwitchOperation::EvictApp(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r14
  __int64 v7; // rcx
  int EvictApp; // eax
  unsigned int v9; // ebx
  char v10; // bl
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 *v15; // [rsp+20h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v19; // [rsp+70h] [rbp+30h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  v3 = a1 - 160;
  if ( a1 == 160 )
    v7 = 0LL;
  else
    v7 = a1 + 16;
  v16 = v7;
  v17 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v7);
  EvictApp = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 144), 0LL, 0);
  v9 = EvictApp;
  if ( EvictApp < 0 )
  {
    v12 = 139LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      (const char *)(unsigned int)EvictApp,
      (int)v15);
    goto LABEL_15;
  }
  EvictApp = AppSwitchOperation::QueryEvictApp(v3, a2, a3);
  v9 = EvictApp;
  if ( EvictApp < 0 )
  {
    v12 = 142LL;
    goto LABEL_28;
  }
  *(_DWORD *)(a1 - 72) = 1;
  if ( (a3 & 1) != 0 )
    *(_DWORD *)(a1 - 72) |= 0x80040u;
  if ( (a3 & 4) != 0 )
  {
    *(_DWORD *)(a1 - 72) |= 0x20u;
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  if ( (a3 & 8) == 0 )
    *(_DWORD *)(a1 - 72) |= 0x10000u;
  if ( (a3 & 2) == 0
    && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 80LL))(*(_QWORD *)(a1 - 112), 1LL)
    && (!(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 80LL))(*(_QWORD *)(a1 - 112), 4LL)
     || v10) )
  {
    v20 = 0LL;
    v13 = *(_QWORD *)(a1 - 112);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    v15 = &v20;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *))(*(_QWORD *)v13 + 96LL))(
           v13,
           0LL,
           1LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98) >= 0 )
    {
      v19 = 0LL;
      v14 = v20;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 40LL))(
             v14,
             &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
             &v19) >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(a1 - 88, &v19);
        *(_DWORD *)(a1 - 72) |= 2u;
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  }
  EvictApp = CAppLayoutOperation::_FinalizeLayout(a1 - 144, 0LL);
  v9 = EvictApp;
  if ( EvictApp < 0 )
  {
    v12 = 188LL;
    goto LABEL_28;
  }
  v9 = 0;
LABEL_15:
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v16);
  return v9;
}
