/*
 * XREFs of s_OnMeasureItem @ 0x1801988A4
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18015CEC4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18015E178 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1801880C4 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1801880EC (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180190F2C (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x180190F60 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  int Error; // r13d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // r14
  const WCHAR *v7; // rdx
  void *v8; // rsi
  unsigned int v9; // edi
  HWND WindowW; // rax
  HWND v11; // rbx
  LONG WindowLongW; // eax
  HFONT v13; // rax
  HFONT v14; // rbx
  HDC v15; // rsi
  HGDIOBJ v16; // rdi
  int v17; // ebx
  int v18; // eax
  double v19; // xmm0_8
  unsigned int v20; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  LOGFONTW *pFont; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  HTHEME v29; // [rsp+78h] [rbp-88h]
  __int128 v30; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[8]; // [rsp+90h] [rbp-70h] BYREF
  HDC hdc; // [rsp+98h] [rbp-68h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD pvParam[56]; // [rsp+110h] [rbp+10h] BYREF
  LOGFONTW v35; // [rsp+1F0h] [rbp+F0h]

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(_DWORD *)(a2 + 8));
  if ( ContextMenuDataForItem )
  {
    v7 = L"ImmersiveStartDark::Menu";
    if ( !*((_BYTE *)ContextMenuDataForItem + 68) )
      v7 = L"ImmersiveStart::Menu";
    v29 = OpenThemeData(0LL, v7);
    v8 = v29;
    if ( v29 )
    {
      v9 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_27:
        CloseThemeData(v8);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)ContextMenuDataForItem + 6) == 2048 )
      {
        if ( *((_BYTE *)ContextMenuDataForItem + 68) || (v22 = 7, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          v22 = 9;
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((_DWORD *)ContextMenuDataForItem + 15),
                                 v22,
                                 (__int64)hwnd,
                                 *((_DWORD *)ContextMenuDataForItem + 16));
        goto LABEL_27;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v11 = WindowW;
      if ( !WindowW )
      {
LABEL_25:
        if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 1) != 0 )
        {
          if ( *((_BYTE *)ContextMenuDataForItem + 68) || (v23 = 2, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
            v23 = 6;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((_DWORD *)ContextMenuDataForItem + 15),
                                    v23,
                                    (__int64)hwnd,
                                    *((_DWORD *)ContextMenuDataForItem + 16));
        }
        if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 2) != 0 )
        {
          if ( *((_BYTE *)ContextMenuDataForItem + 68) || (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0 )
            v9 = 6;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((_DWORD *)ContextMenuDataForItem + 15),
                                    v9,
                                    (__int64)hwnd,
                                    *((_DWORD *)ContextMenuDataForItem + 16));
        }
        goto LABEL_27;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v11, -20, WindowLongW | 0x400000);
      v30 = 0LL;
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v31, v11);
      if ( !hdc
        || (memset_0(pvParam, 0, 0x1F8uLL), pvParam[0] = 504, !SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_24:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v31);
        goto LABEL_25;
      }
      if ( GetThemeFont(v29, 0LL, 14, 0, 210, &lf) < 0 )
      {
        lf = v35;
      }
      else
      {
        if ( v35.lfHeight > 0 )
        {
          if ( v35.lfHeight <= lf.lfHeight )
            goto LABEL_14;
        }
        else if ( v35.lfHeight >= lf.lfHeight )
        {
          goto LABEL_14;
        }
        lf.lfHeight = v35.lfHeight;
      }
LABEL_14:
      v13 = CreateFontIndirectW(&lf);
      v14 = v13;
      if ( v13 )
      {
        v15 = hdc;
        v16 = SelectObject(hdc, v13);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(ContextMenuDataForItem);
        LODWORD(v27) = 36;
        LODWORD(v26) = *((_QWORD *)ContextMenuDataForItem + 1);
        LODWORD(v25) = 1;
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                  (__int64)hwnd,
                  *((_DWORD *)ContextMenuDataForItem + 15),
                  (__int64)ContextMenuDataForItem + 64,
                  (__int64)v29,
                  (__int64)hdc,
                  (__int64)pFont,
                  v25,
                  *(_QWORD *)ContextMenuDataForItem,
                  v26,
                  v27,
                  0LL,
                  0LL,
                  &v30);
        SelectObject(v15, v16);
        DeleteObject(v14);
        if ( Error >= 0 )
        {
          v17 = HIDWORD(v30) - DWORD1(v30);
          if ( HIDWORD(v30) - DWORD1(v30) == 13 )
            v17 = 12;
          v18 = DPIToPPIHelpers::ScaleByType(
                  *((_DWORD *)ContextMenuDataForItem + 15),
                  0x5Du,
                  (__int64)hwnd,
                  *((_DWORD *)ContextMenuDataForItem + 16));
          *(_DWORD *)(a2 + 12) = DWORD2(v30) - v30 + v18;
          if ( (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0 )
          {
            v20 = 36;
          }
          else
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 68) )
              v19 = DOUBLE_24_0;
            else
              v19 = DOUBLE_14_0;
            v20 = (int)v19;
          }
          *(_DWORD *)(a2 + 16) = v17
                               + DPIToPPIHelpers::ScaleByType(
                                   *((_DWORD *)ContextMenuDataForItem + 15),
                                   v20,
                                   (__int64)hwnd,
                                   *((_DWORD *)ContextMenuDataForItem + 16));
        }
        v8 = v29;
        v9 = 2;
      }
      else
      {
        Error = -2147467259;
      }
      goto LABEL_24;
    }
  }
  return (unsigned int)Error;
}
