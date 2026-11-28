/*
 * XREFs of ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x1803D16DC
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1803CFCE0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D0AF0 (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x1803D0B90 (-_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x1803D0C40 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x1803D0FD4 (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x1803D1EC4 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 */

__int64 __fastcall CSharePointView::_OnKeyEvent(HWND *this, struct tagVARIANT *a2)
{
  SHORT v4; // di
  int EventObject; // r14d
  int v6; // ebx
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  const struct _GUID *v10; // rdx
  void *v11; // rbx
  struct IHTMLEventObj *v12; // rcx
  void *v14; // [rsp+20h] [rbp-40h] BYREF
  struct IHTMLEventObj *v15; // [rsp+28h] [rbp-38h] BYREF
  struct IHTMLElementCollection *v16; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+38h] [rbp-28h] BYREF
  struct IHTMLElement *v18; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  EventObject = CSharePointView::_GetEventObject((CSharePointView *)this, &v15);
  if ( EventObject >= 0 && v15 )
  {
    EventObject = CSharePointView::_GetListViewCollection((CSharePointView *)this, &v16);
    if ( EventObject < 0 || !v16 )
    {
      v4 = -1;
      goto LABEL_42;
    }
    ((void (__fastcall *)(struct IHTMLElementCollection *, int *))v16->lpVtbl->get_length)(v16, &v17);
    ((void (__fastcall *)(struct IHTMLEventObj *, int *))v15->lpVtbl->get_keyCode)(v15, &v19);
    v6 = *((_DWORD *)this + 470);
    switch ( v19 )
    {
      case 13:
        if ( v6 <= 0 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
          EventObject = CSharePointView::_GetDocument((CSharePointView *)this, v10, &v14);
          if ( EventObject >= 0 )
          {
            v11 = v14;
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            EventObject = (*(__int64 (__fastcall **)(void *, struct IHTMLElement **))(*(_QWORD *)v11 + 80LL))(v11, &v18);
            if ( EventObject >= 0 )
              CSharePointView::_HeaderClicked((LPVOID *)this, v18);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        }
        else
        {
          EventObject = (**(__int64 (__fastcall ***)(HWND, GUID *, void **))this[237])(
                          this[237],
                          &GUID_000214f1_0000_0000_c000_000000000046,
                          &v14);
          if ( EventObject >= 0 )
          {
            (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)v14 + 24LL))(v14, this);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        goto LABEL_40;
      case 33:
        v6 -= 8;
        goto LABEL_26;
      case 34:
        v6 += 8;
        goto LABEL_26;
      case 35:
        v6 = v17;
        goto LABEL_26;
      case 36:
        v6 = 0;
LABEL_27:
        v8 = 0;
LABEL_28:
        v9 = v17 - 1;
        if ( v8 < v17 - 1 )
        {
          v9 = 0;
          if ( v6 > 0 )
            v9 = v6;
        }
        CSharePointView::_SelectRow((CSharePointView *)this, v9, 1);
        goto LABEL_40;
      case 37:
        if ( (GetWindowLongW(this[228], -20) & 0x400000) == 0 )
          goto LABEL_17;
        break;
      case 38:
        --v6;
        goto LABEL_26;
      case 39:
        if ( (GetWindowLongW(this[228], -20) & 0x400000) != 0 )
        {
LABEL_17:
          v7 = *((_DWORD *)this + 471);
          if ( v7 > 0 )
            *((_DWORD *)this + 471) = v7 - 1;
          goto LABEL_26;
        }
        break;
      case 40:
        ++v6;
LABEL_26:
        v8 = v6;
        if ( v6 > 0 )
          goto LABEL_28;
        goto LABEL_27;
      default:
        v4 = -1;
LABEL_40:
        ((void (__fastcall *)(struct IHTMLElementCollection *))v16->lpVtbl->Release)(v16);
LABEL_42:
        v12 = v15;
        a2->vt = 11;
        a2->iVal = v4;
        ((void (__fastcall *)(struct IHTMLEventObj *, __int64))v12->lpVtbl->put_cancelBubble)(v12, 0xFFFFFFFFLL);
        ((void (__fastcall *)(struct IHTMLEventObj *))v15->lpVtbl->Release)(v15);
        return (unsigned int)EventObject;
    }
    ++*((_DWORD *)this + 471);
    goto LABEL_26;
  }
  return (unsigned int)EventObject;
}
