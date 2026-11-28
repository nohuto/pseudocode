/*
 * XREFs of ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180139A30
 * Callers:
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1801397E0 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SetWindowSubclass @ 0x1800BDAA0 (SetWindowSubclass.c)
 *     ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x1801391EC (-_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1801394BC (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1801396E8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1801398FC (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     GetWindowSubclass @ 0x18013A264 (GetWindowSubclass.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::_CommonInit(CAutoComplete *this, HWND a2, char *a3, unsigned __int16 *a4)
{
  unsigned int v4; // edi
  _DWORD *v9; // rax
  bool v10; // al
  LRESULT v11; // rax
  HWND v12; // rcx
  UINT v13; // eax
  UINT_PTR v14; // r8
  HWND Parent; // rsi
  DWORD_PTR pdwRefData; // [rsp+30h] [rbp-68h] BYREF
  WCHAR ClassName[32]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  if ( *((_QWORD *)this + 140) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v9 = DirectUI::HAllocAndZero((DirectUI *)0x30);
    if ( v9 )
    {
      v9[2] = 1;
      *(_QWORD *)v9 = &CACJobManager::`vftable';
      *((_QWORD *)v9 + 2) = a2;
    }
    else
    {
      v9 = 0LL;
    }
    *((_QWORD *)this + 8) = v9;
    if ( v9 )
    {
      *((_QWORD *)this + 140) = a2;
      *((_DWORD *)this + 339) = 15 * ((unsigned int)GetDialogBaseUnits() >> 16);
      v10 = IsWindowUnicode(*((HWND *)this + 140));
      *((_DWORD *)this + 311) &= ~1u;
      *((_DWORD *)this + 311) |= v10;
      if ( (*((_BYTE *)this + 1244) & 1) != 0 )
      {
        v11 = SendMessageW(*((HWND *)this + 140), 0xD1u, 0LL, 0LL);
        v12 = (HWND)*((_QWORD *)this + 140);
        *((_QWORD *)this + 157) = v11;
        SendMessageW(v12, 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
      }
      *((_DWORD *)this + 334) = RegisterWindowMessageA("AC_SearchComplete");
      v13 = RegisterWindowMessageA("AC_ItemActivate");
      *((_DWORD *)this + 336) = v13;
      if ( *((_DWORD *)this + 334) && v13 )
      {
        CAutoComplete::_SetQuickCompleteStrings(this, a3, a4);
        _InterlockedIncrement((volatile signed __int32 *)this + 14);
        if ( GetWindowSubclass(*((HWND *)this + 140), (SUBCLASSPROC)CAutoComplete::s_EditWndProc, v14, &pdwRefData) )
          CAutoComplete::Cleanup((CAutoComplete *)pdwRefData);
        SetWindowSubclass(*((HWND *)this + 140), (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL, (DWORD_PTR)this);
        CAutoComplete::_SeeWhatsEnabled(this);
        Parent = GetParent(*((HWND *)this + 140));
        if ( GetClassNameW(Parent, ClassName, 30)
          && (CompareStringW(0x7Fu, 1u, ClassName, -1, L"combobox", -1) == 2
           || CompareStringW(0x7Fu, 1u, ClassName, -1, L"comboboxex", -1) == 2) )
        {
          *((_QWORD *)this + 141) = Parent;
        }
      }
      else
      {
        v4 = -2147467259;
      }
      CAutoComplete::_InitTabletTip((LPVOID *)this, *((HWND *)this + 140));
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
