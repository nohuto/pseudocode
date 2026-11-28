/*
 * XREFs of ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x180350970
 * Callers:
 *     ?s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180350D20 (-s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x180350190 (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x18035025C (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x180350380 (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1803504B8 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180350C34 (-s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

LRESULT __fastcall EdgeUiHint::WndProc(EdgeUiHint *this, UINT Msg, HDC a3, LPARAM lParam)
{
  __int64 v4; // rdi
  char v5; // bl
  HFONT GlyphFont; // rdi
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  POINT Point; // [rsp+38h] [rbp-61h]
  int v15; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-51h]
  int v17; // [rsp+50h] [rbp-49h]
  tagPAINTSTRUCT Paint; // [rsp+60h] [rbp-39h] BYREF

  v4 = 0LL;
  v5 = 0;
  if ( Msg <= 0x243 )
  {
    if ( Msg < 0x241 )
    {
      if ( Msg != 1 )
      {
        if ( Msg != 15 )
        {
          if ( Msg == 20 )
            return 1LL;
          if ( Msg != 33 )
          {
            if ( Msg == 161 )
              goto LABEL_10;
            if ( Msg != 275 )
            {
              if ( Msg == 513 )
              {
LABEL_10:
                v13 = 0LL;
                if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>((_QWORD *)this + 1, &v13) < 0 )
                {
LABEL_26:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
                  goto LABEL_39;
                }
LABEL_25:
                v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC, LPARAM))(*(_QWORD *)v13 + 24LL))(
                       v13,
                       Msg,
                       a3,
                       lParam);
                v5 = 1;
                goto LABEL_26;
              }
              return DefWindowProcW(*((HWND *)this + 5), Msg, (WPARAM)a3, lParam);
            }
            EdgeUiHint::OnHintTimer(this, (__int64)a3);
            return 1LL;
          }
          return 3LL;
        }
LABEL_35:
        if ( a3 )
        {
          EdgeUiHint::OnHintPaint(this, a3);
        }
        else
        {
          BeginPaint(*((HWND *)this + 5), &Paint);
          EdgeUiHint::OnHintPaint(this, Paint.hdc);
          EndPaint(*((HWND *)this + 5), &Paint);
        }
        return 1LL;
      }
      SetLayeredWindowAttributes(*((HWND *)this + 5), 0, 0xFFu, 2u);
      GlyphFont = EdgeUiHint::s_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 16));
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)this + 7);
      *((_QWORD *)this + 7) = GlyphFont;
      SetPropW(*((HWND *)this + 5), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
      v11 = *((_QWORD *)this + 5);
      v16 = &v13;
      LODWORD(v13) = 1;
      v15 = 13;
      v17 = 4;
      SetWindowCompositionAttribute(v11, &v15);
      return 1LL;
    }
LABEL_23:
    v13 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>((_QWORD *)this + 1, &v13) < 0 )
      goto LABEL_26;
    Point.x = (__int16)lParam;
    Point.y = SWORD1(lParam);
    if ( WindowFromPoint(Point) != *((HWND *)this + 5) )
      goto LABEL_26;
    goto LABEL_25;
  }
  if ( Msg <= 0x24F )
  {
    if ( Msg < 0x24C )
    {
      if ( Msg < 0x245 )
        return DefWindowProcW(*((HWND *)this + 5), Msg, (WPARAM)a3, lParam);
      if ( Msg > 0x247 )
      {
        if ( Msg <= 0x248 )
          return DefWindowProcW(*((HWND *)this + 5), Msg, (WPARAM)a3, lParam);
        if ( Msg > 0x24A )
          return 3LL;
      }
    }
    goto LABEL_23;
  }
  if ( Msg != 716 )
  {
    if ( Msg == 792 )
      goto LABEL_35;
    if ( Msg != 810
      || a3 != (HDC)5
      || ((lParam - 1) & 0xFFFFFFFFFFFFFFFCuLL) != 0
      || lParam == 3
      || IsWindowVisible(*((HWND *)this + 5)) )
    {
      return DefWindowProcW(*((HWND *)this + 5), Msg, (WPARAM)a3, lParam);
    }
    EdgeUiHint::DestroyHint(this, 1);
    return 1LL;
  }
  v4 = 65537LL;
  v5 = 1;
LABEL_39:
  if ( !v5 )
    return DefWindowProcW(*((HWND *)this + 5), Msg, (WPARAM)a3, lParam);
  return v4;
}
