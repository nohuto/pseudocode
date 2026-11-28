/*
 * XREFs of s_OnMeasureItem @ 0x1805305E0
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18052F48C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000CA60 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x18000CA94 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x180530CF0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805AA394 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805AA5AC (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwnd, unsigned int *a2, char a3, unsigned int a4)
{
  signed int ThemeTextExtentPPI; // r13d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // r14
  void *v9; // rdi
  HWND WindowW; // rax
  HWND v11; // rbx
  LONG WindowLongW; // eax
  HFONT v13; // rax
  HFONT v14; // rbx
  HDC v15; // rsi
  HGDIOBJ v16; // rdi
  double v17; // xmm0_8
  HTHEME v19; // [rsp+70h] [rbp-90h]
  _BYTE v20[8]; // [rsp+88h] [rbp-78h] BYREF
  HDC hdc; // [rsp+90h] [rbp-70h]
  _DWORD pvParam[56]; // [rsp+A0h] [rbp-60h] BYREF
  LOGFONTW lf; // [rsp+180h] [rbp+80h] BYREF

  ThemeTextExtentPPI = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(hwnd, (HWND)a2[6], a2[2], a4);
  if ( ContextMenuDataForItem )
  {
    v19 = OpenThemeData(0LL, L"ImmersiveStart::Menu");
    v9 = v19;
    if ( v19 )
    {
      if ( MonitorFromWindow(hwnd, 2u) )
      {
        if ( *((_DWORD *)ContextMenuDataForItem + 6) == 2048 )
        {
          a2[4] = DPIToPPIHelpers::ScaleByType(
                    *((unsigned int *)ContextMenuDataForItem + 15),
                    7LL,
                    hwnd,
                    *((unsigned int *)ContextMenuDataForItem + 16));
        }
        else
        {
          WindowW = FindWindowW(L"#32768", 0LL);
          v11 = WindowW;
          if ( WindowW )
          {
            WindowLongW = GetWindowLongW(WindowW, -20);
            if ( a3 && (WindowLongW & 0x400000) == 0 )
              SetWindowLongW(v11, -20, WindowLongW | 0x400000);
            Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v20, v11);
            if ( hdc )
            {
              memset_0(pvParam, 0, 0x1F8uLL);
              pvParam[0] = 504;
              if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0)
                || (ThemeTextExtentPPI = ResultFromKnownLastError(), ThemeTextExtentPPI >= 0) )
              {
                v13 = CreateFontIndirectW(&lf);
                v14 = v13;
                if ( v13 )
                {
                  v15 = hdc;
                  v16 = SelectObject(hdc, v13);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(ContextMenuDataForItem);
                  ThemeTextExtentPPI = DPIToPPIHelpers::GetThemeTextExtentPPI(
                                         hwnd,
                                         *((unsigned int *)ContextMenuDataForItem + 15),
                                         (char *)ContextMenuDataForItem + 64,
                                         v19,
                                         hdc);
                  SelectObject(v15, v16);
                  DeleteObject(v14);
                  if ( ThemeTextExtentPPI >= 0 )
                  {
                    a2[3] = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              93LL,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                    if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0 )
                      v17 = DOUBLE_32_0;
                    else
                      v17 = DOUBLE_14_0;
                    a2[4] = DPIToPPIHelpers::ScaleByType(
                              *((unsigned int *)ContextMenuDataForItem + 15),
                              (unsigned int)(int)v17,
                              hwnd,
                              *((unsigned int *)ContextMenuDataForItem + 16));
                  }
                  v9 = v19;
                }
                else
                {
                  ThemeTextExtentPPI = -2147467259;
                }
              }
            }
            Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v20);
          }
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 1) != 0 )
            a2[4] += DPIToPPIHelpers::ScaleByType(
                       *((unsigned int *)ContextMenuDataForItem + 15),
                       3LL,
                       hwnd,
                       *((unsigned int *)ContextMenuDataForItem + 16));
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
            a2[4] += DPIToPPIHelpers::ScaleByType(
                       *((unsigned int *)ContextMenuDataForItem + 15),
                       2LL,
                       hwnd,
                       *((unsigned int *)ContextMenuDataForItem + 16));
        }
      }
      CloseThemeData(v9);
    }
  }
  return (unsigned int)ThemeTextExtentPPI;
}
