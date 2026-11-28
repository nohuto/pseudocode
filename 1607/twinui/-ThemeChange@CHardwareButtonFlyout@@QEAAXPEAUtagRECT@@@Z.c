/*
 * XREFs of ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180568EE4
 * Callers:
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x18053DB5C (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180568250 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnMessage@CTransportControlsElement@@QEAAXI_K_J@Z @ 0x1802727CC (-OnMessage@CTransportControlsElement@@QEAAXI_K_J@Z.c)
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180567184 (-ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x180568C60 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x180569384 (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x180569864 (IsolationAwareLoadIconWithScaleDown.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180574938 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::ThemeChange(CHardwareButtonFlyout *this, struct tagRECT *a2)
{
  int v3; // eax
  int v4; // edi
  HICON v5; // rcx
  HICON v6; // rcx
  HICON v7; // rcx
  HICON v8; // rcx
  HICON v9; // rcx
  HICON v10; // rcx
  HICON v11; // rcx
  HICON v12; // rcx
  int v13; // eax
  int v14; // edi
  HICON v15; // rcx
  HICON v16; // rcx
  CHardwareButtonFlyout *v17; // rcx
  int v18; // eax
  unsigned __int64 v19; // r8
  __int64 v20; // rdi
  HICON v21; // rdx
  HICON v22; // rax
  CTransportControlsElement *v23; // rcx

  if ( !*((_BYTE *)this + 200) )
    return;
  CHardwareButtonFlyout::ReloadStyleSheet((DirectUI::TouchHWNDElement **)this);
  ScaleRelativePixelsForDevice(0LL);
  v4 = v3;
  v5 = (HICON)*((_QWORD *)this + 19);
  if ( v5 )
    DestroyIcon(v5);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5402, v4, v4, (__int64)this + 152);
  v6 = (HICON)*((_QWORD *)this + 21);
  if ( v6 )
    DestroyIcon(v6);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5404, v4, v4, (__int64)this + 168);
  v7 = (HICON)*((_QWORD *)this + 20);
  if ( v7 )
    DestroyIcon(v7);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5403, v4, v4, (__int64)this + 160);
  v8 = (HICON)*((_QWORD *)this + 22);
  if ( v8 )
    DestroyIcon(v8);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5405, v4, v4, (__int64)this + 176);
  v9 = (HICON)*((_QWORD *)this + 15);
  if ( v9 )
    DestroyIcon(v9);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5406, v4, v4, (__int64)this + 120);
  v10 = (HICON)*((_QWORD *)this + 17);
  if ( v10 )
    DestroyIcon(v10);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5408, v4, v4, (__int64)this + 136);
  v11 = (HICON)*((_QWORD *)this + 16);
  if ( v11 )
    DestroyIcon(v11);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5407, v4, v4, (__int64)this + 128);
  v12 = (HICON)*((_QWORD *)this + 18);
  if ( v12 )
    DestroyIcon(v12);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5409, v4, v4, (__int64)this + 144);
  ScaleRelativePixelsForDevice(0LL);
  v14 = v13;
  v15 = (HICON)*((_QWORD *)this + 23);
  if ( v15 )
    DestroyIcon(v15);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5411, v14, v14, (__int64)this + 184);
  v16 = (HICON)*((_QWORD *)this + 24);
  if ( v16 )
    DestroyIcon(v16);
  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 14), 5412, v14, v14, (__int64)this + 192);
  v18 = CHardwareButtonFlyout::UseDarkIcons(v17);
  switch ( *((_DWORD *)this + 84) )
  {
    case 1:
      v20 = *((_QWORD *)this + 38);
      if ( v18 )
        v21 = (HICON)*((_QWORD *)this + 21);
      else
        v21 = (HICON)*((_QWORD *)this + 19);
LABEL_40:
      v22 = DuplicateIcon(0LL, v21);
      if ( v20 )
      {
        DUI_SetElementIcon(v20, v22);
        *((_DWORD *)this + 92) = 1;
      }
      break;
    case 2:
      v20 = *((_QWORD *)this + 38);
      if ( v18 )
        v21 = (HICON)*((_QWORD *)this + 22);
      else
        v21 = (HICON)*((_QWORD *)this + 20);
      goto LABEL_40;
    case 3:
      v20 = *((_QWORD *)this + 39);
      if ( v18 )
        v21 = (HICON)*((_QWORD *)this + 17);
      else
        v21 = (HICON)*((_QWORD *)this + 15);
      goto LABEL_40;
    case 4:
      v20 = *((_QWORD *)this + 39);
      v21 = (HICON)*((_QWORD *)this + 18);
      goto LABEL_40;
    case 5:
      v20 = *((_QWORD *)this + 40);
      if ( v18 )
        v21 = (HICON)*((_QWORD *)this + 24);
      else
        v21 = (HICON)*((_QWORD *)this + 23);
      goto LABEL_40;
  }
  v23 = (CTransportControlsElement *)*((_QWORD *)this + 4);
  if ( v23 )
  {
    if ( *((_BYTE *)v23 + 77) )
      CTransportControlsElement::OnMessage(v23, 0x406u, v19, 0LL);
  }
  *((_DWORD *)this + 92) = 1;
  CHardwareButtonFlyout::ChangeWindowPosition(this, a2);
}
