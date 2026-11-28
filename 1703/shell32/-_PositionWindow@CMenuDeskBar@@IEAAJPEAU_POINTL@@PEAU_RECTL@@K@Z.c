/*
 * XREFs of ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180493A00
 * Callers:
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180190650 (-Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180492A90 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z @ 0x180492860 (-AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z.c)
 */

__int64 __fastcall CMenuDeskBar::_PositionWindow(
        CMenuDeskBar *this,
        struct _POINTL *a2,
        const RECT *a3,
        unsigned int a4)
{
  int v5; // r13d
  BOOL v9; // ebx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  LONG WindowLongW; // ebx
  LONG v14; // eax
  bool v15; // zf
  int v16; // ebx
  LONG right; // r9d
  LONG left; // r10d
  int v19; // r8d
  int v20; // eax
  int v21; // eax
  LONG v22; // edx
  LONG v23; // ecx
  int v24; // r8d
  int v25; // r8d
  int v26; // r8d
  int v27; // r8d
  LONG bottom; // eax
  HWND v29; // rax
  int v30; // eax
  int v31; // esi
  UINT v32; // ebx
  char v33; // cl
  int v35; // [rsp+40h] [rbp-39h]
  tagRECT v36; // [rsp+50h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v39[2]; // [rsp+80h] [rbp+7h] BYREF
  struct tagRECT v40; // [rsp+88h] [rbp+Fh] BYREF

  v5 = a4 & 1;
  v9 = GetSystemMetrics(40) != 0;
  v35 = v9 ^ GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000;
  v10 = 0x4000000;
  if ( (a4 & 0x4000000) != 0 || (v10 = 0x2000000, (a4 & 0x2000000) != 0) )
    *((_DWORD *)this + 51) = v10;
  if ( (a4 & 0xE0000000) != 0 )
  {
    v11 = (a4 >> 29) - 1;
    if ( (unsigned int)v11 < 4 )
      *((_DWORD *)this + 50) = dword_1805939C8[v11];
  }
  if ( v5 )
    SetForegroundWindow(*((HWND *)this + 6));
  v12 = *((_QWORD *)this + 9);
  *((struct _POINTL *)this + 21) = *a2;
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &Rect);
  WindowLongW = GetWindowLongW(*((HWND *)this + 6), -16);
  v14 = GetWindowLongW(*((HWND *)this + 6), -20);
  v15 = *((_DWORD *)this + 64) == 0;
  v36 = Rect;
  if ( v15 )
    AdjustWindowRectEx(&Rect, WindowLongW, 0, v14);
  v39[0] = (Rect.right + v36.left - v36.right - Rect.left) / 2;
  v39[1] = (Rect.bottom + v36.top - v36.bottom - Rect.top) / 2;
  if ( !a3 )
  {
    SetRectEmpty(&rcDst);
    right = Rect.right;
    left = Rect.left;
    v16 = v35;
LABEL_37:
    bottom = *((_DWORD *)this + 43);
    v23 = *((_DWORD *)this + 42);
    goto LABEL_38;
  }
  CopyRect(&rcDst, a3);
  v16 = v35;
  right = Rect.right;
  left = Rect.left;
  if ( v35 && (a4 & 0x4000000) == 0 && (*((_DWORD *)this + 50) & 0xFFFFFFFD) != 0 )
  {
    v19 = rcDst.right - rcDst.left;
    v20 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= rcDst.right - rcDst.left )
    {
      v24 = v19 - v20;
      v22 = v24 + rcDst.left;
      v23 = v24 + rcDst.right;
    }
    else
    {
      v21 = v20 - v19;
      v22 = rcDst.left - v21;
      v23 = rcDst.right - v21;
    }
    rcDst.right = v23;
    rcDst.left = v22;
    a2->x = v22;
  }
  else
  {
    v23 = rcDst.right;
    v22 = rcDst.left;
  }
  v25 = *((_DWORD *)this + 50);
  if ( !v25 )
  {
    v23 = v22 - right;
    goto LABEL_35;
  }
  v26 = v25 - 1;
  if ( v26 )
  {
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
        {
          v23 -= right;
          v36.left = v23;
        }
        else
        {
          v23 = v22;
          v36.left = v22;
        }
        bottom = rcDst.bottom;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
LABEL_35:
    bottom = rcDst.top;
LABEL_38:
    v36.left = v23;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
  {
    v23 -= right;
    v36.left = v23;
  }
  else
  {
    v23 = v22;
    v36.left = v22;
  }
  bottom = rcDst.top - Rect.bottom;
LABEL_39:
  v36.top = bottom;
  v36.bottom = Rect.bottom + bottom - Rect.top;
  v29 = *(HWND *)this;
  v36.right = right + v23 - left;
  (*((void (__fastcall **)(CMenuDeskBar *, tagRECT *, tagRECT *, struct tagRECT *, _DWORD *, _DWORD))v29 + 16))(
    this,
    &v36,
    &rcDst,
    &v40,
    v39,
    *((_DWORD *)this + 50));
  if ( v16 )
  {
    v30 = *((_DWORD *)this + 50);
    if ( v30 )
    {
      v31 = 0;
      if ( v30 != 2 )
        v31 = *((_DWORD *)this + 50);
    }
    else
    {
      v31 = 2;
    }
  }
  else
  {
    v31 = *((_DWORD *)this + 50);
  }
  if ( !*((_DWORD *)this + 54) && (*((_BYTE *)this + 252) & 2) != 0 )
    ++v40.right;
  v32 = v5 != 0 ? 512 : 528;
  if ( (a4 & 0x40) == 0
    && !(unsigned int)IUnknown_QueryServiceExec(
                        *((_QWORD *)this + 8),
                        &SID_SMenuBandChild,
                        &CLSID_MenuBand,
                        19LL,
                        0,
                        0LL,
                        0LL) )
  {
    v32 = (v5 != 0 ? 512 : 528) | 4;
  }
  v33 = a4 | 4;
  if ( v40.bottom - v40.top <= 600 )
    v33 = a4;
  AnimateSetMenuPos(*((HWND *)this + 6), &v40, v32, v31, v33 & 4);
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
