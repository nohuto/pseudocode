/*
 * XREFs of ?_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1805AE7C4
 * Callers:
 *     ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x18052C884 (-QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057268 (-_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::_EvictItem(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 88LL))(
         v3,
         a2,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         &v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 282LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_13;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15) == 1 )
  {
    v16 = 0LL;
    v10 = v15;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
    v11 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 40LL))(
            v10,
            &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
            &v16);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v11 = CAppLayoutOperation::_EvictView(a1, v16, a3);
      v8 = v11;
      if ( v11 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
        goto LABEL_13;
      }
      v12 = 287LL;
    }
    else
    {
      v12 = 286LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 240LL))(*(_QWORD *)(a1 + 32), a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 292LL;
    goto LABEL_12;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  return v8;
}
