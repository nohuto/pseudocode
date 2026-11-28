/*
 * XREFs of ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x180361178
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803618A0 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18011EDD4 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18035DD6C (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x180360228 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180362B10 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x180420140 (-SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnOuterCreate(CMVPEditControl *this, HWND a2, const struct tagCREATESTRUCTW *a3)
{
  int v5; // esi
  int ControlFromIUnknown; // ebx
  HFONT v7; // rdx
  HFONT Font; // rax
  _QWORD *v9; // r14
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  *((_BYTE *)this + 704) |= 2u;
  *((_QWORD *)this + 15) = a2;
  *((_QWORD *)this + 43) = a2;
  GetClientRect(a2, &Rect);
  v5 = 0;
  ControlFromIUnknown = CMVPEditControl::_CreateEditWindow((HWND *)this, a2, &Rect);
  if ( ControlFromIUnknown >= 0 )
  {
    CPropertyControlBase::SetAccName(this, *((HWND *)this + 44));
    SetWindowTheme(*((HWND *)this + 44), *((LPCWSTR *)this + 22), *((LPCWSTR *)this + 23));
    Font = CPropertyControlBase::GetFont(this, v7);
    SendMessageW(*((HWND *)this + 44), 0x30u, (WPARAM)Font, 0LL);
    SendMessageW(*((HWND *)this + 44), 0x43Cu, 0LL, (LPARAM)this + 392);
    v9 = (_QWORD *)((char *)this + 400);
    ControlFromIUnknown = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 49))(
                            *((_QWORD *)this + 49),
                            &GUID_8cc497c0_a1df_11ce_8098_00aa0047be5d,
                            (char *)this + 400);
    if ( ControlFromIUnknown >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 144LL))(*v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 160LL))(*v9);
      SendMessageW(*((HWND *)this + 44), 0x446u, 0LL, (LPARAM)this + 408);
      ControlFromIUnknown = CMVPEditControl::_LoadControlFromIUnknown(
                              (IUnknown **)this,
                              *((struct IUnknown **)this + 46));
      SendMessageW(*((HWND *)this + 44), 0x445u, 0LL, 2883602LL);
      SendMessageW(*((HWND *)this + 44), 0x441u, 0LL, 0LL);
      CMVPEditControl::_UpdatePromptString(this);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 168LL))(*v9);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 152LL))(*v9, 0LL);
    }
  }
  *((_BYTE *)this + 704) &= ~2u;
  LOBYTE(v5) = ControlFromIUnknown >= 0;
  return v5 - 1;
}
