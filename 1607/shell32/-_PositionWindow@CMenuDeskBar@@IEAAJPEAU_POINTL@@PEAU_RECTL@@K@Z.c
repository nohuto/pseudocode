/*
 * XREFs of ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180510940
 * Callers:
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18024F0D0 (-Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18050F960 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z @ 0x18050F718 (-AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z.c)
 */

__int64 __fastcall CMenuDeskBar::_PositionWindow(
        CMenuDeskBar *this,
        struct _POINTL *a2,
        const RECT *a3,
        unsigned int a4)
{
  unsigned int v5; // esi
  BOOL v8; // ebx
  int v9; // r13d
  int v10; // eax
  int v11; // r13d
  __int64 v12; // rax
  __int64 v13; // rcx
  LONG WindowLongW; // ebx
  LONG v15; // eax
  bool v16; // zf
  int v17; // ebx
  LONG right; // r9d
  LONG left; // r10d
  int v20; // r8d
  int v21; // eax
  int v22; // eax
  LONG v23; // edx
  LONG v24; // ecx
  int v25; // r8d
  int v26; // r8d
  int v27; // r8d
  int v28; // r8d
  LONG bottom; // eax
  HWND v30; // rax
  UINT v31; // r14d
  int v32; // eax
  int v34; // [rsp+40h] [rbp-39h]
  tagRECT v35; // [rsp+50h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v38[2]; // [rsp+80h] [rbp+7h] BYREF
  struct tagRECT v39; // [rsp+88h] [rbp+Fh] BYREF

  v34 = a4 & 1;
  v5 = a4;
  v8 = GetSystemMetrics(40) != 0;
  v9 = GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000;
  v10 = 0x4000000;
  v11 = v8 ^ v9;
  if ( (v5 & 0x4000000) != 0 || (v10 = 0x2000000, (v5 & 0x2000000) != 0) )
    *((_DWORD *)this + 51) = v10;
  if ( (v5 & 0xE0000000) != 0 )
  {
    v12 = (v5 >> 29) - 1;
    if ( (unsigned int)v12 < 4 )
      *((_DWORD *)this + 50) = dword_180656BA0[v12];
  }
  if ( v34 )
    SetForegroundWindow(*((HWND *)this + 6));
  v13 = *((_QWORD *)this + 9);
  *((struct _POINTL *)this + 21) = *a2;
  Rect = 0LL;
  if ( v13 )
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v13 + 64LL))(v13, 0LL, &Rect);
  WindowLongW = GetWindowLongW(*((HWND *)this + 6), -16);
  v15 = GetWindowLongW(*((HWND *)this + 6), -20);
  v16 = *((_DWORD *)this + 64) == 0;
  v35 = Rect;
  if ( v16 )
    AdjustWindowRectEx(&Rect, WindowLongW, 0, v15);
  v17 = 2;
  v38[0] = (Rect.right + v35.left - v35.right - Rect.left) / 2;
  v38[1] = (Rect.bottom + v35.top - v35.bottom - Rect.top) / 2;
  if ( !a3 )
  {
    SetRectEmpty(&rcDst);
    right = Rect.right;
    left = Rect.left;
LABEL_37:
    bottom = *((_DWORD *)this + 43);
    v24 = *((_DWORD *)this + 42);
    goto LABEL_38;
  }
  CopyRect(&rcDst, a3);
  right = Rect.right;
  left = Rect.left;
  if ( v11 && (v5 & 0x4000000) == 0 && (*((_DWORD *)this + 50) & 0xFFFFFFFD) != 0 )
  {
    v20 = rcDst.right - rcDst.left;
    v21 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= rcDst.right - rcDst.left )
    {
      v25 = v20 - v21;
      v23 = v25 + rcDst.left;
      v24 = v25 + rcDst.right;
    }
    else
    {
      v22 = v21 - v20;
      v23 = rcDst.left - v22;
      v24 = rcDst.right - v22;
    }
    rcDst.right = v24;
    rcDst.left = v23;
    a2->x = v23;
  }
  else
  {
    v24 = rcDst.right;
    v23 = rcDst.left;
  }
  v26 = *((_DWORD *)this + 50);
  if ( !v26 )
  {
    v24 = v23 - right;
    goto LABEL_35;
  }
  v27 = v26 - 1;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      if ( v28 == 1 )
      {
        if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
        {
          v24 -= right;
          v35.left = v24;
        }
        else
        {
          v24 = v23;
          v35.left = v23;
        }
        bottom = rcDst.bottom;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
LABEL_35:
    bottom = rcDst.top;
LABEL_38:
    v35.left = v24;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
  {
    v24 -= right;
    v35.left = v24;
  }
  else
  {
    v24 = v23;
    v35.left = v23;
  }
  bottom = rcDst.top - Rect.bottom;
LABEL_39:
  v35.top = bottom;
  v35.bottom = Rect.bottom + bottom - Rect.top;
  v30 = *(HWND *)this;
  v35.right = right + v24 - left;
  (*((void (__fastcall **)(CMenuDeskBar *, tagRECT *, tagRECT *, struct tagRECT *, _DWORD *, _DWORD))v30 + 16))(
    this,
    &v35,
    &rcDst,
    &v39,
    v38,
    *((_DWORD *)this + 50));
  v31 = 512;
  if ( !v34 )
    v31 = 528;
  if ( v11 )
  {
    v32 = *((_DWORD *)this + 50);
    if ( v32 )
    {
      v17 = 0;
      if ( v32 != 2 )
        v17 = *((_DWORD *)this + 50);
    }
  }
  else
  {
    v17 = *((_DWORD *)this + 50);
  }
  if ( !*((_DWORD *)this + 54) && (*((_BYTE *)this + 252) & 2) != 0 )
    ++v39.right;
  if ( (v5 & 0x40) == 0
    && !(unsigned int)IUnknown_QueryServiceExec(
                        *((_QWORD *)this + 8),
                        &SID_SMenuBandChild,
                        &CLSID_MenuBand,
                        19LL,
                        0,
                        0LL,
                        0LL) )
  {
    v31 |= 4u;
  }
  if ( v39.bottom - v39.top > 600 )
    LOBYTE(v5) = v5 | 4;
  AnimateSetMenuPos(*((HWND *)this + 6), &v39, v31, v17, v5 & 4);
  if ( a3 )
  {
    *((_DWORD *)this + 63) |= 1u;
    CopyRect((LPRECT)((char *)this + 236), a3);
  }
  else
  {
    *((_DWORD *)this + 63) &= ~1u;
  }
  return 0LL;
}
