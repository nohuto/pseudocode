/*
 * XREFs of s_OnMeasureItem @ 0x18057FB58
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18057E858 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x1803EAC4C (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1803EAC84 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18057DF88 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805801D0 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805803E8 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  signed int Error; // r15d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rsi
  const WCHAR *v8; // rdx
  unsigned int v9; // r13d
  __int64 v10; // rdx
  HWND WindowW; // rax
  HWND v12; // rbx
  LONG WindowLongW; // eax
  HFONT v14; // rax
  unsigned int v15; // edi
  HDC v16; // rdi
  HGDIOBJ v17; // rbx
  double v18; // xmm0_8
  __int64 v19; // rdx
  HTHEME hTheme; // [rsp+70h] [rbp-90h]
  HFONT v22; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v23[8]; // [rsp+90h] [rbp-70h] BYREF
  HDC hdc; // [rsp+98h] [rbp-68h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD pvParam[56]; // [rsp+110h] [rbp+10h] BYREF
  LOGFONTW v27; // [rsp+1F0h] [rbp+F0h]

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    v8 = (const WCHAR *)L"ImmersiveStartDark::Menu";
    if ( !*((_BYTE *)ContextMenuDataForItem + 68) )
      v8 = L"ImmersiveStart::Menu";
    hTheme = OpenThemeData(0LL, v8);
    if ( hTheme )
    {
      v9 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_46:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)ContextMenuDataForItem + 6) == 2048 )
      {
        if ( *((_BYTE *)ContextMenuDataForItem + 68) || (v10 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          v10 = 9LL;
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)ContextMenuDataForItem + 15),
                                 v10,
                                 hwnd,
                                 *((unsigned int *)ContextMenuDataForItem + 16));
        goto LABEL_46;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v12 = WindowW;
      if ( !WindowW )
      {
LABEL_36:
        if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 1) != 0 )
        {
          if ( *((_BYTE *)ContextMenuDataForItem + 68)
            || (v19 = 2LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v19 = 6LL;
          }
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)ContextMenuDataForItem + 15),
                                    v19,
                                    hwnd,
                                    *((unsigned int *)ContextMenuDataForItem + 16));
        }
        if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
        {
          if ( *((_BYTE *)ContextMenuDataForItem + 68) || (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0 )
            v9 = 6;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)ContextMenuDataForItem + 15),
                                    v9,
                                    hwnd,
                                    *((unsigned int *)ContextMenuDataForItem + 16));
        }
        goto LABEL_46;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v12, -20, WindowLongW | 0x400000);
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v23, v12);
      if ( !hdc
        || (memset_0(pvParam, 0, 0x1F8uLL), pvParam[0] = 504, !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_35:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v23);
        goto LABEL_36;
      }
      if ( GetThemeFont(hTheme, 0LL, 14, 0, 210, &lf) < 0 )
      {
        lf = v27;
      }
      else
      {
        if ( v27.lfHeight <= 0 )
        {
          if ( v27.lfHeight >= lf.lfHeight )
            goto LABEL_25;
        }
        else if ( v27.lfHeight <= lf.lfHeight )
        {
          goto LABEL_25;
        }
        lf.lfHeight = v27.lfHeight;
      }
LABEL_25:
      v14 = CreateFontIndirectW(&lf);
      v22 = v14;
      v15 = 36;
      if ( v14 )
      {
        v16 = hdc;
        v17 = SelectObject(hdc, v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(ContextMenuDataForItem);
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                  hwnd,
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  (char *)ContextMenuDataForItem + 64,
                  hTheme,
                  hdc);
        SelectObject(v16, v17);
        v15 = 36;
      }
      else
      {
        Error = -2147467259;
      }
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v22);
      if ( Error >= 0 )
      {
        *(_DWORD *)(a2 + 12) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)ContextMenuDataForItem + 15),
                                 93LL,
                                 hwnd,
                                 *((unsigned int *)ContextMenuDataForItem + 16));
        if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 4) == 0 )
        {
          if ( *((_BYTE *)ContextMenuDataForItem + 68) )
            v18 = DOUBLE_24_0;
          else
            v18 = DOUBLE_14_0;
          v15 = (int)v18;
        }
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)ContextMenuDataForItem + 15),
                                 v15,
                                 hwnd,
                                 *((unsigned int *)ContextMenuDataForItem + 16));
      }
      goto LABEL_35;
    }
  }
  return (unsigned int)Error;
}
