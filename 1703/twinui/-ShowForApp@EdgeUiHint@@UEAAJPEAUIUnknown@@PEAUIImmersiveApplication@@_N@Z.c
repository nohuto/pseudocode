/*
 * XREFs of ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z @ 0x180254710
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180245978 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

HRESULT __fastcall EdgeUiHint::ShowForApp(
        EdgeUiHint *this,
        IUnknown *punkSite,
        IImmersiveApplication *app,
        bool useDismissTimer)
{
  int v5; // ebx
  HWND v6; // rcx
  unsigned __int64 *p_m_hintDestroyTimerId; // r14
  IImmersiveApplication_vtbl *v10; // rax
  HRESULT v11; // eax
  int v12; // r8d
  int v13; // ecx
  int v14; // ebx
  int v15; // esi
  LANGID ThreadUILanguage_0; // ax
  int v17; // eax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int left; // ecx
  int top; // edx
  int right; // ecx
  __int64 WindowInBand; // rax
  const char *v25; // r9
  Geometry::CRect layoutArea; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v5 = 0;
  v6 = *(HWND *)&this->gap18;
  if ( v6 )
  {
    if ( IsWindowVisible(v6) )
    {
LABEL_29:
      if ( useDismissTimer )
        *(_QWORD *)&this->m_edgeIndex = SetTimer(*(HWND *)&this->gap18, 1uLL, 0x1388u, 0LL);
      return v5;
    }
LABEL_24:
    v5 = DwmpBeginTransitionRequest(4LL);
    if ( v5 >= 0 )
      v5 = DwmpTransitionWindow(*(_QWORD *)&this->gap18, 1048601LL);
    ShowWindow(*(HWND *)&this->gap18, 8);
    UpdateWindow(*(HWND *)&this->gap18);
    if ( v5 < 0 )
    {
      SendMessageW(*(HWND *)&this->gap18, 0x32Au, 4uLL, 4LL);
      v5 = 0;
    }
    else
    {
      DwmpEndTransitionRequest(4LL);
    }
    goto LABEL_29;
  }
  p_m_hintDestroyTimerId = &this->m_hintDestroyTimerId;
  IUnknown_GetScaleFactor(punkSite, (DEVICE_SCALE_FACTOR *)&this->m_hintDestroyTimerId);
  v10 = app->__vftable;
  layoutArea = 0LL;
  v11 = v10->GetRect(app, &layoutArea);
  v5 = v11;
  if ( v11 >= 0 )
  {
    v12 = 16 * *(_DWORD *)p_m_hintDestroyTimerId;
    v13 = 80 * *(_DWORD *)p_m_hintDestroyTimerId;
    if ( (unsigned int)(LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil>,1,0>::IEdgeUiHint::IUnknown::__vftable)
                      - 2) > 1 )
    {
      v15 = v13 / 100;
      v14 = v12 / 100;
    }
    else
    {
      v14 = v13 / 100;
      v15 = v12 / 100;
    }
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v17 = IsBiDiLocale(ThreadUILanguage_0);
    v18 = (int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiHint,Microsoft::WRL::Details::Nil>,1,0>::IEdgeUiHint::IUnknown::__vftable;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          if ( v20 != 1 )
          {
            v5 = -2147418113;
            wil::details::in1diag3::Return_Hr(retaddr, 0xE8u, "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", -2147418113);
            return v5;
          }
          left = layoutArea.left + (layoutArea.right - layoutArea.left - v14) / 2;
          top = layoutArea.bottom - v15;
        }
        else
        {
          top = layoutArea.top;
          left = layoutArea.left + (layoutArea.right - layoutArea.left - v14) / 2;
        }
        goto LABEL_21;
      }
      if ( !v17 )
      {
        right = layoutArea.right;
LABEL_19:
        left = right - v14;
        goto LABEL_20;
      }
    }
    else if ( v17 )
    {
      right = layoutArea.right - layoutArea.left;
      goto LABEL_19;
    }
    left = layoutArea.left;
LABEL_20:
    top = layoutArea.top + (layoutArea.bottom - layoutArea.top - v15) / 2;
LABEL_21:
    WindowInBand = CreateWindowInBand(
                     134742144LL,
                     L"EdgeUiInputHintWndClass",
                     0LL,
                     0x80000000LL,
                     left,
                     top,
                     v14,
                     v15,
                     0LL,
                     0LL,
                     &CLSID_OpenControlPanel,
                     &this[-1].m_font,
                     7);
    *(_QWORD *)&this->gap18 = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0xBFu,
               "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
               v25);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x75u, "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", v11);
  return v5;
}
