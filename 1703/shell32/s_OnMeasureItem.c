/*
 * XREFs of s_OnMeasureItem @ 0x1801055D8
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804CFFBC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002089C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x18019B6A0 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18019B6D4 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1804CF5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1804D080C (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804D0A1C (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3, unsigned int a4)
{
  signed int Error; // r13d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // r14
  const WCHAR *v8; // rdx
  void *v9; // rsi
  unsigned int v10; // edi
  HWND WindowW; // rax
  HWND v12; // rbx
  LONG WindowLongW; // eax
  HFONT v14; // rax
  HFONT v15; // rbx
  __int64 v16; // rdx
  __int64 v18; // rdx
  HDC v19; // rsi
  HGDIOBJ v20; // rdi
  double v21; // xmm0_8
  __int64 v22; // rdx
  HTHEME v24; // [rsp+78h] [rbp-88h]
  _BYTE v25[8]; // [rsp+90h] [rbp-70h] BYREF
  HDC hdc; // [rsp+98h] [rbp-68h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD pvParam[56]; // [rsp+110h] [rbp+10h] BYREF
  LOGFONTW v29; // [rsp+1F0h] [rbp+F0h]

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(unsigned int *)(a2 + 8),
                             a4);
  if ( ContextMenuDataForItem )
  {
    v8 = L"ImmersiveStartDark::Menu";
    if ( !*((_BYTE *)ContextMenuDataForItem + 68) )
      v8 = L"ImmersiveStart::Menu";
    v24 = OpenThemeData(0LL, v8);
    v9 = v24;
    if ( v24 )
    {
      v10 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_29:
        CloseThemeData(v9);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)ContextMenuDataForItem + 6) == 2048 )
      {
        if ( *((_BYTE *)ContextMenuDataForItem + 68) || (v18 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          v18 = 9LL;
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)ContextMenuDataForItem + 15),
                                 v18,
                                 hwnd,
                                 *((unsigned int *)ContextMenuDataForItem + 16));
        goto LABEL_29;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v12 = WindowW;
      if ( !WindowW )
      {
LABEL_20:
        if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 1) != 0 )
        {
          if ( *((_BYTE *)ContextMenuDataForItem + 68)
            || (v16 = 2LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v16 = 6LL;
          }
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)ContextMenuDataForItem + 15),
                                    v16,
                                    hwnd,
                                    *((unsigned int *)ContextMenuDataForItem + 16));
        }
        if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
        {
          if ( *((_BYTE *)ContextMenuDataForItem + 68) || (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0 )
            v10 = 6;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)ContextMenuDataForItem + 15),
                                    v10,
                                    hwnd,
                                    *((unsigned int *)ContextMenuDataForItem + 16));
        }
        goto LABEL_29;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v12, -20, WindowLongW | 0x400000);
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v25, v12);
      if ( !hdc
        || (memset_0(pvParam, 0, 0x1F8uLL), pvParam[0] = 504, !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_19:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v25);
        goto LABEL_20;
      }
      if ( GetThemeFont(v24, 0LL, 14, 0, 210, &lf) < 0 )
      {
        lf = v29;
      }
      else
      {
        if ( v29.lfHeight > 0 )
        {
          if ( v29.lfHeight <= lf.lfHeight )
            goto LABEL_17;
          goto LABEL_16;
        }
        if ( v29.lfHeight < lf.lfHeight )
LABEL_16:
          lf.lfHeight = v29.lfHeight;
      }
LABEL_17:
      v14 = CreateFontIndirectW(&lf);
      v15 = v14;
      if ( v14 )
      {
        v19 = hdc;
        v20 = SelectObject(hdc, v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(ContextMenuDataForItem);
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  (char *)ContextMenuDataForItem + 64,
                  v24,
                  hdc);
        SelectObject(v19, v20);
        DeleteObject(v15);
        if ( Error >= 0 )
        {
          *(_DWORD *)(a2 + 12) = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)ContextMenuDataForItem + 15),
                                   93LL,
                                   hwnd,
                                   *((unsigned int *)ContextMenuDataForItem + 16));
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0 )
          {
            v22 = 36LL;
          }
          else
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 68) )
              v21 = DOUBLE_24_0;
            else
              v21 = DOUBLE_14_0;
            v22 = (unsigned int)(int)v21;
          }
          *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)ContextMenuDataForItem + 15),
                                   v22,
                                   hwnd,
                                   *((unsigned int *)ContextMenuDataForItem + 16));
        }
        v9 = v24;
        v10 = 2;
      }
      else
      {
        Error = -2147467259;
      }
      goto LABEL_19;
    }
  }
  return (unsigned int)Error;
}
