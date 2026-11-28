/*
 * XREFs of ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x18052BEE0
 * Callers:
 *     ?ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z @ 0x18052BD40 (-ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z.c)
 * Callees:
 *     ?_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057268 (-_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1800572BC (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?QueryReplaceView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x18052C128 (-QueryReplaceView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PE.c)
 *     ?QuerySnapView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x18052C268 (-QuerySnapView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4.c)
 */

__int64 __fastcall WindowArrangementOperation::QueryArrangeView(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // edi
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int ViewFullScreen; // eax
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  *a4 = 0;
  v16 = 0;
  if ( (int)a3 <= 0 )
    goto LABEL_25;
  if ( (int)a3 <= 2 )
  {
    ViewFullScreen = WindowArrangementOperation::QuerySnapView(a1, a2, a3, &v16);
    v10 = ViewFullScreen;
    if ( ViewFullScreen < 0 )
    {
      v14 = 100LL;
      goto LABEL_18;
    }
    goto LABEL_24;
  }
  if ( (int)a3 <= 4 )
  {
    ViewFullScreen = WindowArrangementOperation::QueryReplaceView(a1, a2, a3, &v16);
    v10 = ViewFullScreen;
    if ( ViewFullScreen < 0 )
    {
      v14 = 105LL;
      goto LABEL_18;
    }
LABEL_24:
    v4 = v16;
    goto LABEL_25;
  }
  if ( (_DWORD)a3 == 5 )
  {
    ViewFullScreen = CAppLayoutOperation::_MakeViewFullScreen(a1 + 16, a2, 5u);
    v10 = ViewFullScreen;
    if ( ViewFullScreen >= 0 )
    {
      v4 = 2;
      goto LABEL_25;
    }
    v14 = 93LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      (const char *)(unsigned int)ViewFullScreen);
    return v10;
  }
  if ( (_DWORD)a3 == 6
    && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 168LL))(*(_QWORD *)(a1 + 48)) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 248LL))(*(_QWORD *)(a1 + 48), 4LL);
    v8 = *(_QWORD *)(a1 + 48);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v8 + 136LL))(v8, a2, &v17, 0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 85LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      return v10;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 224LL))(
           *(_QWORD *)(a1 + 48),
           2LL,
           v17);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 86LL;
      goto LABEL_13;
    }
    v9 = CAppLayoutOperation::_EvictView(a1 + 16, a2, 2u);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 87LL;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
LABEL_25:
  *a4 = v4;
  return 0LL;
}
