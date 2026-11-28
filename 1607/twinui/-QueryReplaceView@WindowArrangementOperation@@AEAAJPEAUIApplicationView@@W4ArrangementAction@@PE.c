/*
 * XREFs of ?QueryReplaceView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x18052C128
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x18052BEE0 (-QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PE.c)
 * Callees:
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057328 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowArrangementOperation::QueryReplaceView(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // rbx
  BOOL v7; // edi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v15[0] = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  v7 = a3 != 3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  v9 = (*(__int64 (__fastcall **)(__int64, BOOL, GUID *, __int64 *))(*(_QWORD *)v4 + 88LL))(
         v4,
         v7,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         v15);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v17 = 0LL;
    v11 = v15[0];
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
    v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 40LL))(
            v11,
            &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
            &v17);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
              *(_QWORD *)(a1 + 48),
              v17,
              a2);
      v10 = v12;
      if ( v12 >= 0 )
      {
        CAppLayoutOperation::_AddAnimationData((_QWORD *)(a1 + 16), v17, 1u);
        *a4 |= 4u;
        v10 = 0;
        goto LABEL_9;
      }
      v13 = 209LL;
    }
    else
    {
      v13 = 208LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      (const char *)(unsigned int)v12);
LABEL_9:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCC,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
    (const char *)(unsigned int)v9);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  return v10;
}
