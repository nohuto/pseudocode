/*
 * XREFs of ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1801050BC
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180216450 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1802165D0 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180217AC4 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AB74 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180198F88 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x180199244 (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180199294 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1801994C8 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801995EC (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDragDropHelper::_AddInfoToWindow(CDragDropHelper *this)
{
  unsigned int v2; // r14d
  HGDIOBJ *v3; // rsi
  LONG left; // edx
  LONG top; // r8d
  LONG v6; // ecx
  LONG v7; // ecx
  __int64 v8; // rbx
  HDC v9; // rdx
  void *v10; // rcx
  HWND v11; // rdx
  HWND v12; // rcx
  _OWORD *v14; // rax
  int *v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  int v24; // eax
  int v25; // [rsp+78h] [rbp-90h] BYREF
  tagRECT pContentRect; // [rsp+498h] [rbp+390h] BYREF
  tagRECT rc; // [rsp+4A8h] [rbp+3A0h] BYREF
  tagRECT pExtentRect; // [rsp+4B8h] [rbp+3B0h] BYREF
  tagRECT pRect; // [rsp+4C8h] [rbp+3C0h] BYREF
  WCHAR pszText[12]; // [rsp+4D8h] [rbp+3D0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_DragDropHelper_AddInfoToWindow_Start);
  v2 = -2147467259;
  if ( !*((_QWORD *)this + 15) )
    *((_QWORD *)this + 15) = CreateCompatibleDC(*((HDC *)this + 8));
  if ( !*((_QWORD *)this + 22) )
    *((_QWORD *)this + 22) = OpenThemeData(*((HWND *)this + 6), L"DragDrop");
  if ( !*((_QWORD *)this + 15) || !*((_QWORD *)this + 22) )
  {
    *((_QWORD *)this + 13) = *((_QWORD *)this + 10);
LABEL_24:
    v2 = 0;
    goto LABEL_25;
  }
  v3 = (HGDIOBJ *)((char *)this + 128);
  if ( *((_QWORD *)this + 16)
    || (*((_QWORD *)this + 18) = *((_QWORD *)this + 9),
        CDragDropHelper::_ComputeFinalSize(this),
        Create32BitHBITMAP(
          *((HDC *)this + 15),
          (const struct tagSIZE *)this + 18,
          (void **)this + 17,
          (HBITMAP *)this + 16),
        *v3) )
  {
    memset_0(*((void **)this + 17), 0, 4LL * *((_DWORD *)this + 36) * *((_DWORD *)this + 37));
    SelectObject(*((HDC *)this + 15), *v3);
    left = *((_DWORD *)this + 38);
    top = *((_DWORD *)this + 39);
    v6 = left + *((_DWORD *)this + 18);
    pContentRect.left = left;
    pContentRect.right = v6;
    v7 = top + *((_DWORD *)this + 19);
    pContentRect.top = top;
    pContentRect.bottom = v7;
    if ( *((_DWORD *)this + 46) )
    {
      *(_QWORD *)&rc.left = 0LL;
      *(_QWORD *)&rc.right = 0LL;
      if ( (int)CDragDropHelper::_GetImageBackgroundRect(this, &rc) >= 0 )
      {
        OffsetRect(&rc, *((_DWORD *)this + 38), *((_DWORD *)this + 39));
        DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, &rc, 0LL);
        GetThemeBackgroundContentRect(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, &rc, &pContentRect);
      }
      left = pContentRect.left;
      top = pContentRect.top;
    }
    GdiAlphaBlend(
      *((HDC *)this + 15),
      left,
      top,
      pContentRect.right - left,
      pContentRect.bottom - top,
      *((HDC *)this + 8),
      0,
      0,
      *((_DWORD *)this + 18),
      *((_DWORD *)this + 19),
      (BLENDFUNCTION)33488896);
    *((_DWORD *)this + 26) = pContentRect.left + *((_DWORD *)this + 20) - *((_DWORD *)this + 38);
    v8 = 8LL;
    *((_DWORD *)this + 27) = pContentRect.top + *((_DWORD *)this + 21) - *((_DWORD *)this + 39);
    if ( *((_DWORD *)this + 46) )
    {
      if ( *((int *)this + 43) > 1 )
      {
        pszText[0] = 0;
        StringCchPrintfW(pszText, 11LL, L"%d");
        if ( GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, pszText, -1, 0, 0LL, &pExtentRect) >= 0 )
        {
          rc.left = pContentRect.left
                  + (pContentRect.right + pExtentRect.left - pExtentRect.right - pContentRect.left) / 2;
          rc.right = pExtentRect.right + rc.left - pExtentRect.left;
          v9 = (HDC)*((_QWORD *)this + 15);
          v10 = (void *)*((_QWORD *)this + 22);
          rc.top = pContentRect.top
                 + (pContentRect.bottom + pExtentRect.top - pExtentRect.bottom - pContentRect.top) / 2;
          rc.bottom = pExtentRect.bottom + rc.top - pExtentRect.top;
          *(_QWORD *)&pRect.left = 0LL;
          *(_QWORD *)&pRect.right = 0LL;
          if ( GetThemeBackgroundExtent(v10, v9, 8, 0, &rc, &pRect) >= 0 )
            DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, &pRect, 0LL);
          DrawThemeText(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, pszText, -1, 0, 0, &rc);
          CDragDropHelper::MakeRectOpaqueOnBitmap(this, &rc);
        }
      }
    }
    v11 = (HWND)*((_QWORD *)this + 3);
    v12 = (HWND)*((_QWORD *)this + 5);
    if ( v11 != v12 && !IsChild(v12, v11)
      || !*((_DWORD *)this + 48)
      || *((_DWORD *)this + 42) == 1
      || GetKeyState(18) < 0
      || GetKeyState(16) < 0
      || GetKeyState(17) < 0 )
    {
      if ( !*((_DWORD *)this + 313) )
        goto LABEL_23;
      v14 = (_OWORD *)((char *)this + 208);
      v15 = &v25;
      do
      {
        v16 = v14[1];
        *(_OWORD *)v15 = *v14;
        v17 = v14[2];
        *((_OWORD *)v15 + 1) = v16;
        v18 = v14[3];
        *((_OWORD *)v15 + 2) = v17;
        v19 = v14[4];
        *((_OWORD *)v15 + 3) = v18;
        v20 = v14[5];
        *((_OWORD *)v15 + 4) = v19;
        v21 = v14[6];
        *((_OWORD *)v15 + 5) = v20;
        v22 = v14[7];
        v14 += 8;
        *((_OWORD *)v15 + 6) = v21;
        v15 += 32;
        *((_OWORD *)v15 - 1) = v22;
        --v8;
      }
      while ( v8 );
      v23 = *v14;
      v24 = *((_DWORD *)v14 + 4);
      *(_OWORD *)v15 = v23;
      v15[4] = v24;
      if ( v25 == -1 )
LABEL_23:
        CDragDropHelper::_DrawDefaultImageAndDescription(this);
      else
        CDragDropHelper::_DrawCustomImageAndDescription(this);
    }
    goto LABEL_24;
  }
LABEL_25:
  *((_DWORD *)this + 314) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_DragDropHelper_AddInfoToWindow_Stop);
  return v2;
}
