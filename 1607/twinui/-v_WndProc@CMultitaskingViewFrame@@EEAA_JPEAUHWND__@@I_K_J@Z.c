/*
 * XREFs of ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VCMultitaskingViewFrame@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18013D4B0 (-s_WndProcBase@-$CWRLImpWndProc@VCMultitaskingViewFrame@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnMouseLeave@CMultitaskingViewFrame@@AEAAXXZ @ 0x180015490 (-_OnMouseLeave@CMultitaskingViewFrame@@AEAAXXZ.c)
 *     ?_OnThumbnailSizeChanged@CMultitaskingViewFrame@@AEAAXPEAX@Z @ 0x1800154DC (-_OnThumbnailSizeChanged@CMultitaskingViewFrame@@AEAAXPEAX@Z.c)
 *     ?_OnMouseHover@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1800155B8 (-_OnMouseHover@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?_OnMouseMove@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180015624 (-_OnMouseMove@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C970 (-Release@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1370 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ @ 0x18013DF0C (-_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ.c)
 *     ?_OnWindowPosChanged@CMultitaskingViewFrame@@AEAAXXZ @ 0x18013DF94 (-_OnWindowPosChanged@CMultitaskingViewFrame@@AEAAXXZ.c)
 *     ?SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z @ 0x18013F770 (-SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z.c)
 *     ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F7E0 (-KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F890 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ??$_NotifyFrameEvent@V_lambda_e640755ae9c094dc0d06fd44d037b19e_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_e640755ae9c094dc0d06fd44d037b19e_@@@Z @ 0x18014061C (--$_NotifyFrameEvent@V_lambda_e640755ae9c094dc0d06fd44d037b19e_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_OnContextMenu@CMultitaskingViewFrame@@AEAAXAEBVContextMenuArgs@@@Z @ 0x18042AC2C (-_OnContextMenu@CMultitaskingViewFrame@@AEAAXAEBVContextMenuArgs@@@Z.c)
 *     ?_OnMouseButtonDown@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z @ 0x18042AC8C (-_OnMouseButtonDown@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z.c)
 *     ?_OnMouseButtonUp@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z @ 0x18042AD14 (-_OnMouseButtonUp@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z.c)
 *     ??$_NotifyFrameEvent@V_lambda_c70d466e53705bebc116464583ec8f40_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_c70d466e53705bebc116464583ec8f40_@@@Z @ 0x1804301DC (--$_NotifyFrameEvent@V_lambda_c70d466e53705bebc116464583ec8f40_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18057E858 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

LRESULT __fastcall CMultitaskingViewFrame::v_WndProc(
        CMultitaskingViewFrame *this,
        _BOOL8 a2,
        unsigned int a3,
        void *a4,
        IRawElementProviderSimple *lParam)
{
  LONG_PTR v5; // r15
  UINT v7; // ebx
  char v9; // si
  IRawElementProviderSimple *v10; // r14
  CMultitaskingViewElementBase *v11; // rcx
  __int64 (__fastcall *v12)(CMultitaskingViewElementBase *, GUID *, void **); // rax
  int AccessibleObject; // eax
  IRawElementProviderSimple *v14; // rcx
  void (*Release)(void); // rax
  __int64 v17; // r14
  GUID *v18; // rsi
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(__int64, __int64, __int64); // rax
  __int64 v22; // rcx
  char v23; // al
  __int64 v24; // r14
  GUID *v25; // rsi
  CMultitaskingViewFrameElement *v26; // rcx
  void (__fastcall *v27)(CMultitaskingViewFrameElement *__hidden, bool); // rax
  IRawElementProviderSimple *v28; // rax
  char v29; // si
  CMultitaskingViewFrame *v30; // rcx
  __int64 v31; // rcx
  bool *v32; // [rsp+20h] [rbp-30h]
  enum GRID_HOW_SELECTED_FLAGS *v33; // [rsp+28h] [rbp-28h]
  IRawElementProviderSimple *el; // [rsp+38h] [rbp-18h] BYREF
  char v35; // [rsp+40h] [rbp-10h]

  v5 = 0LL;
  v7 = a3;
  v9 = 0;
  if ( a3 > 0x105 )
  {
    if ( a3 > 0x207 )
    {
      if ( a3 != 520 )
      {
        switch ( a3 )
        {
          case 0x215u:
            v31 = *((_QWORD *)this + 309);
            if ( v31 )
              (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v31 + 232LL))(v31, a2);
            break;
          case 0x2A1u:
            LODWORD(el) = (__int16)lParam;
            HIDWORD(el) = SWORD1(lParam);
            CMultitaskingViewFrame::_OnMouseHover(
              (CMultitaskingViewFrame *)((char *)this - 32),
              (const struct Geometry::CPoint *)&el);
            return v5;
          case 0x2A3u:
            CMultitaskingViewFrame::_OnMouseLeave((CMultitaskingViewFrame *)((char *)this - 32));
            return v5;
          case 0x327u:
            CMultitaskingViewFrame::_OnThumbnailSizeChanged((CMultitaskingViewFrame *)((char *)this - 32), a4);
            break;
        }
        goto LABEL_31;
      }
    }
    else
    {
      switch ( a3 )
      {
        case 0x207u:
          goto LABEL_82;
        case 0x200u:
          LODWORD(el) = (__int16)lParam;
          HIDWORD(el) = SWORD1(lParam);
          CMultitaskingViewFrame::_OnMouseMove(
            (CMultitaskingViewFrame *)((char *)this - 32),
            (const struct Geometry::CPoint *)&el);
          return v5;
        case 0x201u:
          goto LABEL_82;
        case 0x202u:
          goto LABEL_85;
        case 0x204u:
LABEL_82:
          v10 = lParam;
          LODWORD(el) = (__int16)lParam;
          HIDWORD(el) = SWORD1(lParam);
          v23 = CMultitaskingViewFrame::_OnMouseButtonDown(
                  (CMultitaskingViewFrame *)((char *)this - 32),
                  a3,
                  (const struct Geometry::CPoint *)&el);
          goto LABEL_60;
      }
      if ( a3 != 517 )
        goto LABEL_31;
    }
LABEL_85:
    v10 = lParam;
    LODWORD(el) = (__int16)lParam;
    HIDWORD(el) = SWORD1(lParam);
    v23 = CMultitaskingViewFrame::_OnMouseButtonUp(
            (CMultitaskingViewFrame *)((char *)this - 32),
            a3,
            (const struct Geometry::CPoint *)&el);
    goto LABEL_60;
  }
  if ( a3 == 261 )
    goto LABEL_52;
  if ( a3 > 0x47 )
  {
    switch ( a3 )
    {
      case 0x7Bu:
        v10 = lParam;
        el = lParam;
        v35 = 0;
        CMultitaskingViewFrame::_OnContextMenu(
          (CMultitaskingViewFrame *)((char *)this - 32),
          (const struct ContextMenuArgs *)&el);
        return DefWindowProcW(*((HWND *)this + 1), v7, (WPARAM)a4, (LPARAM)v10);
      case 0x7Eu:
        AsyncFrameEvents::_NotifyFrameEvent<_lambda_c70d466e53705bebc116464583ec8f40_>((char *)this + 2408, a2);
        goto LABEL_31;
      case 0x100u:
        goto LABEL_39;
    }
    if ( a3 != 257 )
    {
      if ( a3 != 260 )
        goto LABEL_31;
LABEL_39:
      v17 = *((_QWORD *)this + 309);
      if ( v17 )
      {
        v18 = (GUID *)&unk_180644850;
        do
        {
          if ( GetKeyState(v18->Data1) < 0 )
            LODWORD(v5) = *(_DWORD *)&v18->Data2 | v5;
          v18 = (GUID *)((char *)v18 + 8);
        }
        while ( v18 != &GUID_09c24c3c_95c7_4af9_8c9f_5017de9b9800 );
        v7 = a3;
        v19 = (unsigned int)v5;
        v20 = (unsigned int)a4;
        v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 240LL);
        v22 = v17;
        if ( v21 == CMultitaskingViewFrameElement::KeyDown )
        {
          v23 = CMultitaskingViewFrameElement::KeyDown(v17, (unsigned int)a4, (unsigned int)v5);
LABEL_59:
          v10 = lParam;
          v5 = 0LL;
          goto LABEL_60;
        }
        goto LABEL_78;
      }
      goto LABEL_79;
    }
LABEL_52:
    v24 = *((_QWORD *)this + 309);
    if ( v24 )
    {
      v25 = (GUID *)&unk_180644850;
      do
      {
        if ( GetKeyState(v25->Data1) < 0 )
          LODWORD(v5) = *(_DWORD *)&v25->Data2 | v5;
        v25 = (GUID *)((char *)v25 + 8);
      }
      while ( v25 != &GUID_09c24c3c_95c7_4af9_8c9f_5017de9b9800 );
      v7 = a3;
      v19 = (unsigned int)v5;
      v20 = (unsigned int)a4;
      v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24 + 248LL);
      v22 = v24;
      if ( v21 == CMultitaskingViewFrameElement::KeyUp )
      {
        v23 = CMultitaskingViewFrameElement::KeyUp(v24, (unsigned int)a4, (unsigned int)v5);
        goto LABEL_59;
      }
LABEL_78:
      v23 = v21(v22, v20, v19);
      goto LABEL_59;
    }
LABEL_79:
    v10 = lParam;
    v9 = 0;
    goto LABEL_22;
  }
  if ( a3 == 71 )
  {
    CMultitaskingViewFrame::_OnWindowPosChanged((CMultitaskingViewFrame *)((char *)this - 32));
    return v5;
  }
  if ( a3 == 6 )
  {
    if ( a4 )
    {
      v28 = (IRawElementProviderSimple *)*((_QWORD *)this + 1);
      v29 = 1;
    }
    else
    {
      v28 = lParam;
      v29 = 0;
    }
    v30 = (CMultitaskingViewFrame *)((char *)this - 32);
    if ( v29 )
    {
      CMultitaskingViewFrame::_EnsureDesktopZOrder(v30);
    }
    else
    {
      el = v28;
      AsyncFrameEvents::_NotifyFrameEvent<_lambda_e640755ae9c094dc0d06fd44d037b19e_>((char *)v30 + 2440, &el);
    }
    return v5;
  }
  if ( a3 <= 6 )
  {
LABEL_31:
    v10 = lParam;
    return DefWindowProcW(*((HWND *)this + 1), v7, (WPARAM)a4, (LPARAM)v10);
  }
  if ( a3 <= 8 )
  {
    v26 = (CMultitaskingViewFrameElement *)*((_QWORD *)this + 309);
    if ( v26 )
    {
      LOBYTE(a2) = a3 == 7;
      v27 = *(void (__fastcall **)(CMultitaskingViewFrameElement *__hidden, bool))(*(_QWORD *)v26 + 296LL);
      if ( v27 == CMultitaskingViewFrameElement::SetFocused )
        CMultitaskingViewFrameElement::SetFocused(v26, a2);
      else
        v27(v26, a2);
    }
  }
  else if ( a3 != 20 && a3 != 16 )
  {
    v10 = lParam;
    if ( a3 <= 0x2A )
      return DefWindowProcW(*((HWND *)this + 1), v7, (WPARAM)a4, (LPARAM)v10);
    if ( a3 > 0x2C )
    {
      if ( lParam == (IRawElementProviderSimple *)-25LL && a3 == 61 )
      {
        v11 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 309);
        el = 0LL;
        if ( v11 )
        {
          v12 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, GUID *, void **))(*(_QWORD *)v11 + 376LL);
          if ( v12 == CMultitaskingViewElementBase::GetAccessibleObject )
            AccessibleObject = CMultitaskingViewElementBase::GetAccessibleObject(
                                 v11,
                                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                                 (void **)&el);
          else
            AccessibleObject = v12(v11, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&el);
          if ( AccessibleObject >= 0 )
          {
            v5 = UiaReturnRawElementProvider(*((HWND *)this + 1), (WPARAM)a4, -25LL, el);
            v9 = 1;
          }
          v14 = el;
          if ( el )
          {
            el = 0LL;
            Release = (void (*)(void))v14->lpVtbl->Release;
            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v14,
                (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
            else
              Release();
          }
LABEL_22:
          if ( v9 )
            return v5;
        }
      }
      return DefWindowProcW(*((HWND *)this + 1), v7, (WPARAM)a4, (LPARAM)v10);
    }
    v23 = CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
            *((HWND *)this + 1),
            a3,
            (unsigned __int64)a4,
            (__int64)lParam,
            v32,
            v33);
LABEL_60:
    v9 = v23;
    goto LABEL_22;
  }
  return v5;
}
