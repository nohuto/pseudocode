/*
 * XREFs of ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1801638F4
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802678B0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x180267A30 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180268EB8 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     Create32BitHBITMAP @ 0x1800CC564 (Create32BitHBITMAP.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18021DE20 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18021E0D4 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x18021E30C (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18021E430 (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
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
  _OWORD *v13; // rax
  int *v14; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  int v26; // eax
  int v27; // [rsp+78h] [rbp-90h] BYREF
  tagRECT pContentRect; // [rsp+498h] [rbp+390h] BYREF
  tagRECT rc; // [rsp+4A8h] [rbp+3A0h] BYREF
  tagRECT pExtentRect; // [rsp+4B8h] [rbp+3B0h] BYREF
  tagRECT pRect; // [rsp+4C8h] [rbp+3C0h] BYREF
  WCHAR pszText[12]; // [rsp+4D8h] [rbp+3D0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DragDropHelper_AddInfoToWindow_Start);
  v2 = -2147467259;
  if ( !*((_QWORD *)this + 15) )
    *((_QWORD *)this + 15) = CreateCompatibleDC(*((HDC *)this + 8));
  if ( !*((_QWORD *)this + 22) )
    *((_QWORD *)this + 22) = OpenThemeData(*((HWND *)this + 6), L"DragDrop");
  if ( !*((_QWORD *)this + 15) || !*((_QWORD *)this + 22) )
  {
    *((_QWORD *)this + 13) = *((_QWORD *)this + 10);
LABEL_31:
    v2 = 0;
    goto LABEL_32;
  }
  v3 = (HGDIOBJ *)((char *)this + 128);
  if ( *((_QWORD *)this + 16)
    || (*((_QWORD *)this + 18) = *((_QWORD *)this + 9),
        CDragDropHelper::_ComputeFinalSize(this),
        Create32BitHBITMAP(*((HDC *)this + 15), (LONG *)this + 36, (void **)this + 17, (HBITMAP *)this + 16),
        *v3) )
  {
    memset_0(*((void **)this + 17), 0, 4LL * *((_DWORD *)this + 37) * *((_DWORD *)this + 36));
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
      rc = 0LL;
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
          pRect = 0LL;
          rc.left = pContentRect.left
                  + (pContentRect.right + pExtentRect.left - pExtentRect.right - pContentRect.left) / 2;
          rc.right = pExtentRect.right + rc.left - pExtentRect.left;
          v9 = (HDC)*((_QWORD *)this + 15);
          v10 = (void *)*((_QWORD *)this + 22);
          rc.top = pContentRect.top
                 + (pContentRect.bottom + pExtentRect.top - pExtentRect.bottom - pContentRect.top) / 2;
          rc.bottom = pExtentRect.bottom + rc.top - pExtentRect.top;
          if ( GetThemeBackgroundExtent(v10, v9, 8, 0, &rc, &pRect) >= 0 )
            DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, &pRect, 0LL);
          DrawThemeText(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, pszText, -1, 0, 0, &rc);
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
        goto LABEL_35;
      v13 = (_OWORD *)((char *)this + 208);
      v14 = &v27;
      do
      {
        v18 = v13[1];
        *(_OWORD *)v14 = *v13;
        v19 = v13[2];
        *((_OWORD *)v14 + 1) = v18;
        v20 = v13[3];
        *((_OWORD *)v14 + 2) = v19;
        v21 = v13[4];
        *((_OWORD *)v14 + 3) = v20;
        v22 = v13[5];
        *((_OWORD *)v14 + 4) = v21;
        v23 = v13[6];
        *((_OWORD *)v14 + 5) = v22;
        v24 = v13[7];
        v13 += 8;
        *((_OWORD *)v14 + 6) = v23;
        v14 += 32;
        *((_OWORD *)v14 - 1) = v24;
        --v8;
      }
      while ( v8 );
      v25 = *v13;
      v26 = *((_DWORD *)v13 + 4);
      *(_OWORD *)v14 = v25;
      v14[4] = v26;
      if ( v27 == -1 )
LABEL_35:
        CDragDropHelper::_DrawDefaultImageAndDescription(this);
      else
        CDragDropHelper::_DrawCustomImageAndDescription(this);
    }
    v16 = *((_DWORD *)this + 37) * *((_DWORD *)this + 36);
    v17 = *((_QWORD *)this + 17);
    while ( v16 )
    {
      --v16;
      if ( !*(_BYTE *)(v17 + 3) )
      {
        if ( *(_DWORD *)v17 )
          *(_BYTE *)(v17 + 3) = -1;
      }
      v17 += 4LL;
    }
    goto LABEL_31;
  }
LABEL_32:
  *((_DWORD *)this + 314) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DragDropHelper_AddInfoToWindow_Stop);
  return v2;
}
