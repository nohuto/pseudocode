/*
 * XREFs of ?SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x18052DBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057328 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerOperation::SwitchToCustomLayout(__int64 a1, struct IAppLayout *a2, char a3)
{
  _RTL_CRITICAL_SECTION *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  char v11; // si
  __int64 v12; // rbx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-49h] BYREF
  int v17[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-39h] BYREF
  LPCRITICAL_SECTION v19; // [rsp+48h] [rbp-31h] BYREF
  int v20; // [rsp+50h] [rbp-29h]
  _BYTE v21[16]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v22; // [rsp+70h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a1 == 160 )
    v6 = 0LL;
  else
    v6 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v19 = v6;
  v20 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6);
  v7 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 144), a2, 0);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    v9 = *(_QWORD *)(a1 - 120);
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v18);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, &v18);
    v11 = 1;
    if ( v10 >= 0 )
    {
      while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, 1LL, v21) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 168LL))(
                *(_QWORD *)(a1 - 112),
                v22) )
          CAppLayoutOperation::_AddAnimationData((_QWORD *)(a1 - 144), v22, (a3 & 1) != 0 ? 10 : 5);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB8,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
        (const char *)(unsigned int)v10);
    }
    *(_DWORD *)(a1 - 72) = 1;
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(a1 - 72) |= 0x40u;
      if ( (a3 & 2) == 0 )
      {
        *(_QWORD *)v17 = 0LL;
        v16 = 0LL;
        v12 = *(_QWORD *)(a1 - 112);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v12 + 96LL))(
               v12,
               0LL,
               1LL,
               &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
               v17) >= 0 )
        {
          v13 = *(_QWORD *)v17;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
          v14 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v13 + 40LL))(
                  v13,
                  &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                  &v16);
          if ( v14 >= 0 )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 - 88), &v16);
            *(_DWORD *)(a1 - 72) |= 2u;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xD4,
              (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
              (const char *)(unsigned int)v14);
          }
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
      }
    }
    else
    {
      v11 = 0;
    }
    if ( (a3 & 4) == 0 )
    {
      *(_DWORD *)(a1 - 72) |= 0x10000u;
      if ( v11 )
        *(_DWORD *)(a1 - 72) |= 0x80000u;
    }
    CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 144), 0);
    v8 = 0;
    Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v7);
  }
  CThreadUseDetector::~CThreadUseDetector(&v19);
  return v8;
}
