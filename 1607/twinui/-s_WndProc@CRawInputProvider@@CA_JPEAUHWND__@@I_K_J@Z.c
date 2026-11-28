/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18000BF10
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIEdgeUiInputHintHost@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025C04 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIEdgeUiI.c)
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180065270 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A750 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CRawInputProvider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, HRAWINPUT lParam)
{
  __int64 v4; // r12
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // rsi
  struct tagRAWINPUT *v11; // rax
  struct tagRAWINPUT *v12; // rbx
  DWORD dwType; // eax
  ULONG ulRawButtons; // ecx
  unsigned int i; // edi
  __int64 v16; // rax
  __int64 (__fastcall ***v18)(); // rcx
  __int64 (__fastcall *v19)(); // rax
  int CanCastTo; // r14d
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int j; // edi
  __int64 v24; // rdx
  __int64 (__fastcall ***v25)(); // rcx
  __int64 (__fastcall *v26)(); // rax
  int v27; // r14d
  CEdgeUiInput *v28; // r8
  __int64 v29; // rdx
  CEdgeUiInput *v30; // rcx
  __int64 (__fastcall *v31)(CEdgeUiInput *__hidden, unsigned int); // rax
  __int64 v32; // r8
  CEdgeUiInput *v33; // [rsp+30h] [rbp-29h] BYREF
  unsigned int pcbSize; // [rsp+38h] [rbp-21h] BYREF
  __int128 v35; // [rsp+40h] [rbp-19h] BYREF
  LONG MessageTime; // [rsp+50h] [rbp-9h] BYREF
  LONG v37; // [rsp+54h] [rbp-5h] BYREF
  __int128 v38; // [rsp+60h] [rbp+7h]
  USHORT *p_usButtonData; // [rsp+70h] [rbp+17h] BYREF
  USHORT *v40; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v41; // [rsp+80h] [rbp+27h]
  USHORT usButtonData; // [rsp+C8h] [rbp+6Fh] BYREF

  v4 = 0LL;
  if ( Msg == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return 0LL;
  }
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  if ( Msg != 255 )
    return DefWindowProcW(*(HWND *)(WindowLongPtrW + 144), Msg, wParam, (LPARAM)lParam);
  pcbSize = 24;
  if ( !GetRawInputData(lParam, 0x10000003u, 0LL, &pcbSize, 0x18u) )
  {
    v11 = (struct tagRAWINPUT *)operator new[](pcbSize, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 && GetRawInputData(lParam, 0x10000003u, v11, &pcbSize, 0x18u) )
    {
      dwType = v12->header.dwType;
      if ( v12->header.dwType == 1 )
      {
        if ( *(_BYTE *)(v10 + 138) )
        {
          usButtonData = v12->data.mouse.usButtonData;
          if ( MapVirtualKeyW(usButtonData, 0) )
          {
            ulRawButtons = v12->data.mouse.ulRawButtons;
            if ( ((ulRawButtons - 256) & 0xFFFFFFFB) != 0 )
            {
              if ( ((ulRawButtons - 257) & 0xFFFFFFFB) == 0 )
              {
                p_usButtonData = &usButtonData;
                MessageTime = GetMessageTime();
                *(_QWORD *)&v35 = &MessageTime;
                *((_QWORD *)&v35 + 1) = &p_usButtonData;
                v38 = v35;
                if ( *(_QWORD *)(v10 + 120) )
                {
                  for ( i = 0; ; ++i )
                  {
                    if ( i >= *(_DWORD *)(v10 + 108) )
                      goto LABEL_17;
                    v16 = *(_QWORD *)(v10 + 120) + 32LL * i;
                    if ( *(_DWORD *)v16 == 1
                      && (*(_BYTE *)(v16 + 12) & 2) != 0
                      && *(_DWORD *)v38 - *(_DWORD *)(v16 + 24) > 0 )
                    {
                      break;
                    }
LABEL_16:
                    ;
                  }
                  v18 = *(__int64 (__fastcall ****)())(v16 + 16);
                  *(_QWORD *)&v35 = 0LL;
                  v19 = **v18;
                  if ( v19 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                  {
                    CanCastTo = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), GUID *, __int128 *))v19)(
                                  v18,
                                  &GUID_99a79705_bfc0_4c43_be58_a929322ee203,
                                  &v35);
                    goto LABEL_28;
                  }
                  *(_QWORD *)&v35 = 0LL;
                  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                                v18,
                                &GUID_99a79705_bfc0_4c43_be58_a929322ee203);
                  if ( CanCastTo < 0 )
                  {
                    if ( InlineIsEqualGUID(
                           &GUID_99a79705_bfc0_4c43_be58_a929322ee203,
                           &GUID_fb18bb6d_9459_42d0_9740_9134579e1c38) )
                    {
                      *(_QWORD *)&v35 = v21;
                      CanCastTo = 0;
                      goto LABEL_27;
                    }
                    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                                  v21 + 8,
                                  &GUID_99a79705_bfc0_4c43_be58_a929322ee203,
                                  &v35);
                    if ( CanCastTo < 0 )
                    {
LABEL_28:
                      if ( CanCastTo >= 0 )
                        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v35 + 32LL))(
                          v35,
                          ***((unsigned __int16 ***)&v38 + 1));
                      v22 = v35;
                      if ( (_QWORD)v35 )
                      {
                        *(_QWORD *)&v35 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                      }
                      goto LABEL_16;
                    }
                  }
                  v21 = v35;
LABEL_27:
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
                  goto LABEL_28;
                }
              }
              goto LABEL_17;
            }
            v40 = &usButtonData;
            v37 = GetMessageTime();
            *(_QWORD *)&v38 = &v37;
            *((_QWORD *)&v38 + 1) = &v40;
            v41 = v38;
            if ( *(_QWORD *)(v10 + 120) )
            {
              for ( j = 0; ; ++j )
              {
                if ( j >= *(_DWORD *)(v10 + 108) )
                  goto LABEL_17;
                v24 = *(_QWORD *)(v10 + 120) + 32LL * j;
                if ( *(_DWORD *)v24 == 1
                  && (*(_BYTE *)(v24 + 12) & 2) != 0
                  && *(_DWORD *)v41 - *(_DWORD *)(v24 + 24) > 0 )
                {
                  break;
                }
LABEL_36:
                ;
              }
              v25 = *(__int64 (__fastcall ****)())(v24 + 16);
              v33 = 0LL;
              v26 = **v25;
              if ( v26 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
              {
                v27 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), GUID *, CEdgeUiInput **))v26)(
                        v25,
                        &GUID_99a79705_bfc0_4c43_be58_a929322ee203,
                        &v33);
LABEL_45:
                if ( v27 >= 0 )
                {
                  v29 = ***((unsigned __int16 ***)&v41 + 1);
                  v30 = v33;
                  v31 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, unsigned int))(*(_QWORD *)v33 + 24LL);
                  if ( v31 == CEdgeUiInput::ObservedKeyDown )
                  {
                    v32 = *((_QWORD *)v33 + 6);
                    if ( !v32 )
                      goto LABEL_51;
                    v30 = (CEdgeUiInput *)*((_QWORD *)v33 + 6);
                    v31 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, unsigned int))(*(_QWORD *)v32 + 56LL);
                  }
                  v31(v30, v29);
                }
                v30 = v33;
LABEL_51:
                if ( v30 )
                {
                  v33 = 0LL;
                  (*(void (__fastcall **)(CEdgeUiInput *, __int64))(*(_QWORD *)v30 + 16LL))(v30, v29);
                }
                goto LABEL_36;
              }
              v33 = 0LL;
              v27 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      v25,
                      &GUID_99a79705_bfc0_4c43_be58_a929322ee203);
              if ( v27 < 0 )
              {
                if ( InlineIsEqualGUID(
                       &GUID_99a79705_bfc0_4c43_be58_a929322ee203,
                       &GUID_fb18bb6d_9459_42d0_9740_9134579e1c38) )
                {
                  v33 = v28;
                  v27 = 0;
                  goto LABEL_44;
                }
                v27 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                        (char *)v28 + 8,
                        &GUID_99a79705_bfc0_4c43_be58_a929322ee203,
                        &v33);
                if ( v27 < 0 )
                  goto LABEL_45;
              }
              v28 = v33;
LABEL_44:
              (*(void (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v28 + 8LL))(v28);
              goto LABEL_45;
            }
          }
        }
      }
      else if ( dwType )
      {
        if ( dwType == 2 && *(_BYTE *)(v10 + 136) )
          (*(void (__fastcall **)(_QWORD, struct tagRAWINPUT *))(**(_QWORD **)(v10 + 128) + 24LL))(
            *(_QWORD *)(v10 + 128),
            v12);
      }
      else if ( *(_BYTE *)(v10 + 137) )
      {
        CRawInputProvider::_OnRawMouseInput((CRawInputProvider *)v10, v12);
      }
    }
LABEL_17:
    operator delete(v12);
  }
  return v4;
}
