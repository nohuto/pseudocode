/*
 * XREFs of ?BigNumberWindowProc@DataModel@SystemSettings@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800E0B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E0E90 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall SystemSettings::DataModel::BigNumberWindowProc(HWND hWnd, HWND Msg, WPARAM wParam, LPARAM lParam)
{
  UINT v6; // edi
  int v9; // ebx
  int v10; // r14d
  int c; // r12d
  unsigned __int16 **v12; // r8
  HFONT v13; // rbx
  HDC v14; // rdi
  HGDIOBJ v15; // r15
  LONG cx; // ecx
  LONG v17; // eax
  LONG lfHeight; // ecx
  HFONT v19; // rax
  HFONT v20; // r15
  HGDIOBJ v21; // r13
  __int64 Color; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  HBRUSH SolidBrush; // rbx
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  tagSIZE sz; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  tagRECT Rect; // [rsp+70h] [rbp-90h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-80h] BYREF
  LOGFONTW lf; // [rsp+90h] [rbp-70h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR String[80]; // [rsp+140h] [rbp+40h] BYREF

  v31 = -2LL;
  v6 = (unsigned int)Msg;
  if ( (_DWORD)Msg == 15 )
  {
    v26 = 100;
    GetScaleFactorForWindow(hWnd, &v26);
    v9 = 60 * v26 / 100;
    v10 = 300 * v26 / 100;
    c = GetWindowTextW(hWnd, String, 80);
    GetClientRect(hWnd, &Rect);
    rc = Rect;
    InflateRect(&rc, -v9, -v9);
    memset_0(&lf, 0, sizeof(lf));
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"Display_Identify_UI_Font",
                &v28,
                v12) >= 0 )
      StringCchCopyW((unsigned __int16 *)lf.lfFaceName, 0x20uLL, (size_t *)v28);
    lf.lfWeight = 300;
    lf.lfHeight = rc.bottom - rc.top;
    lf.lfWidth = 0;
    *(_WORD *)&lf.lfQuality = 8197;
    lf.lfOutPrecision = 7;
    v13 = CreateFontIndirectW(&lf);
    if ( v13 )
    {
      v14 = BeginPaint(hWnd, &Paint);
      v15 = SelectObject(v14, v13);
      if ( GetTextExtentPointW(v14, String, c, &sz) )
      {
        cx = sz.cx;
      }
      else
      {
        cx = 0;
        sz.cx = 0;
        sz.cy = 0;
      }
      v17 = v10 * v10 / cx;
      lfHeight = lf.lfHeight;
      if ( lf.lfHeight >= v17 )
        lfHeight = v17;
      lf.lfHeight = lfHeight;
      SelectObject(v14, v15);
      DeleteObject(v13);
      v19 = CreateFontIndirectW(&lf);
      v20 = v19;
      if ( v19 )
      {
        v21 = SelectObject(v14, v19);
        Color = CImmersiveColor::GetColor(400LL);
        SetBkColor(v14, Color & 0xFFFFFF);
        v23 = CImmersiveColor::GetColor(399LL);
        SetTextColor(v14, v23 & 0xFFFFFF);
        if ( Paint.fErase )
        {
          v24 = CImmersiveColor::GetColor(400LL);
          SolidBrush = CreateSolidBrush(v24 & 0xFFFFFF);
          FillRect(v14, &Rect, SolidBrush);
          DeleteObject(SolidBrush);
        }
        if ( !GetTextExtentPointW(v14, String, c, &sz) )
        {
          sz.cx = 0;
          sz.cy = 0;
        }
        SetTextAlign(v14, 6u);
        ExtTextOutW(v14, (Rect.left + Rect.right) / 2, (v10 - sz.cy) / 2, 4u, &Rect, String, c, 0LL);
        SelectObject(v14, v21);
        DeleteObject(v20);
      }
      EndPaint(hWnd, &Paint);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      return 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  }
  else if ( (_DWORD)Msg == 275 )
  {
    DestroyWindow(hWnd);
    return 0LL;
  }
  return DefWindowProcW(hWnd, v6, wParam, lParam);
}
