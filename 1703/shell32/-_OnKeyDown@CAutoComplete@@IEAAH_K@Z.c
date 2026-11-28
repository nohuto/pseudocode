/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F3268
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F288C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F15A8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800F1660 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800F30AC (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1800F30E8 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F3488 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800F3858 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1800F4374 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x180337180 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1803378B0 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x1803379D4 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x180337F10 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x180338304 (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_OnKeyDown(CAutoComplete *this, unsigned __int64 a2)
{
  __int64 v2; // rax
  WPARAM v3; // rbx
  HWND v6; // rcx
  unsigned int v7; // ebx
  HWND v8; // rcx
  HWND v9; // rcx
  int v10; // eax
  HWND v11; // rcx
  int v12; // esi
  WPARAM v13; // r8
  UINT v14; // edx
  int v15; // eax
  HWND v16; // rcx
  WPARAM v17; // r8
  HWND v18; // rcx
  LPARAM v19; // r9
  CAutoComplete *v20; // rcx
  int v21; // eax
  CAutoComplete *v22; // rcx
  int appended; // eax
  HWND v24; // rcx
  int v25; // eax
  const unsigned __int16 *v26; // rdx
  int v27; // eax
  HWND v28; // rcx
  int v29; // eax
  int v30; // edx
  CAutoComplete *v31; // rcx
  HWND v32; // rcx
  int v33; // ebx
  HWND v34; // rcx
  SHORT KeyState; // ax
  const unsigned __int16 *v36; // rax
  HWND v37; // rcx
  HWND v38; // rcx
  const WCHAR *v39; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+4Ch] [rbp-B4h]
  int v43; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v44[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *((_QWORD *)this + 8);
  v3 = a2;
  if ( v2 && *(_DWORD *)(v2 + 24) || a2 > 0x28 )
    return 1LL;
  if ( (_DWORD)a2 == 13 )
  {
    if ( GetKeyState(17) < 0 )
    {
      CAutoComplete::_GetEditText(this);
      KeyState = GetKeyState(16);
      v36 = CAutoComplete::_QuickEnter(this, KeyState < 0);
      CAutoComplete::_SetEditText(this, v36);
    }
    else
    {
      *((_DWORD *)this + 278) = 0;
      if ( !*((_BYTE *)this + 1384) )
        SendMessageW(*((HWND *)this + 140), 0xB1u, 0LL, -1LL);
    }
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    v6 = (HWND)*((_QWORD *)this + 160);
    if ( v6 )
    {
      v7 = SendMessageW(v6, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v7 != -1 )
      {
        v37 = (HWND)*((_QWORD *)this + 159);
        if ( v37 )
        {
          if ( IsWindowVisible(v37) )
          {
            CAutoComplete::_GetItem(this, v7, v44, 2084, 0);
            SendMessageW(*((HWND *)this + 140), *((_DWORD *)this + 336), 0LL, (LPARAM)v44);
          }
        }
      }
    }
    CAutoComplete::_HideDropDown(this);
    v8 = (HWND)*((_QWORD *)this + 141);
    if ( v8 )
      SendMessageW(v8, 0x14Fu, 0LL, 0LL);
    return 1LL;
  }
  if ( (_DWORD)a2 == 8 )
  {
    if ( GetKeyState(17) < 0 )
    {
      v38 = (HWND)*((_QWORD *)this + 140);
      wParam[0] = 0xFFFFFFFF00000000uLL;
      SendMessageW(v38, 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
      if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
        return 0LL;
      CAutoComplete::_GetEditText(this);
      v39 = (const WCHAR *)*((_QWORD *)this + 143);
      if ( v39 )
      {
        v27 = CAutoComplete::EditWordBreakProcW(v39, wParam[0], LODWORD(wParam[0]) + 1, 0);
        v28 = (HWND)*((_QWORD *)this + 140);
        LODWORD(wParam[0]) = v27;
        SendMessageW(v28, 0xB1u, v27, SHIDWORD(wParam[0]));
        v19 = (LPARAM)&pszPath;
        v13 = 0LL;
        v14 = 194;
LABEL_48:
        v18 = (HWND)*((_QWORD *)this + 140);
        goto LABEL_35;
      }
    }
    return 1LL;
  }
  if ( (_DWORD)a2 != 27 )
  {
    if ( (_DWORD)a2 != 33 )
    {
      if ( (_DWORD)a2 == 34 )
        goto LABEL_22;
      if ( (unsigned int)a2 <= 0x22 )
        return 1LL;
      if ( (unsigned int)a2 <= 0x24 )
      {
        *((_DWORD *)this + 278) = 0;
        return 1LL;
      }
      if ( (_DWORD)a2 != 38 )
      {
        if ( (_DWORD)a2 != 40 )
          return 1LL;
LABEL_22:
        if ( (*((_BYTE *)this + 1112) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
          return 1LL;
        v9 = (HWND)*((_QWORD *)this + 159);
        if ( v9 && IsWindowVisible(v9) )
        {
          if ( !*((_QWORD *)this + 149) )
            return 0LL;
          v10 = SendMessageW(*((HWND *)this + 160), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
          v11 = (HWND)*((_QWORD *)this + 160);
          v12 = v10;
          if ( v10 == -1 )
          {
            v43 = 15;
            v42 = 3;
            SendMessageW(v11, 0x102Bu, 0LL, (LPARAM)&lParam);
            v13 = 0LL;
            v14 = 4115;
LABEL_34:
            v18 = (HWND)*((_QWORD *)this + 160);
            v19 = 0LL;
LABEL_35:
            SendMessageW(v18, v14, v13, v19);
            return 0LL;
          }
          v15 = SendMessageW(v11, 0x1004u, 0LL, 0LL);
          v16 = (HWND)*((_QWORD *)this + 160);
          if ( v12 == v15 - 1 )
          {
            v17 = v12;
LABEL_45:
            v42 = 0;
            v43 = 15;
            SendMessageW(v16, 0x102Bu, v17, (LPARAM)&lParam);
            v26 = (const unsigned __int16 *)*((_QWORD *)this + 143);
            if ( v26 )
              CAutoComplete::_SetEditText(this, v26);
            v14 = 177;
            v19 = 2084LL;
            v13 = 2084LL;
            goto LABEL_48;
          }
          goto LABEL_32;
        }
        v20 = this;
        if ( (*((_BYTE *)this + 1248) & 0x21) != 0x21 )
        {
          LOBYTE(v21) = CAutoComplete::_IsAutoAppendEnabled(this);
          if ( !v21 )
            return 1LL;
          appended = CAutoComplete::_AppendNext(v22, 0);
          return !appended;
        }
        goto LABEL_51;
      }
    }
    if ( (*((_BYTE *)this + 1112) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
      return 1LL;
    v24 = (HWND)*((_QWORD *)this + 159);
    if ( v24 && IsWindowVisible(v24) )
    {
      v25 = SendMessageW(*((HWND *)this + 160), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      v16 = (HWND)*((_QWORD *)this + 160);
      if ( !v25 )
      {
        v17 = 0LL;
        goto LABEL_45;
      }
      if ( v25 == -1 )
      {
        v43 = 15;
        v42 = 3;
        v3 = (int)(SendMessageW(v16, 0x1004u, 0LL, 0LL) - 1);
        SendMessageW(*((HWND *)this + 160), 0x102Bu, v3, (LPARAM)&lParam);
        v14 = 4115;
        goto LABEL_33;
      }
LABEL_32:
      SendMessageW(v16, 0x100u, v3, 0LL);
      v14 = 257;
LABEL_33:
      v13 = v3;
      goto LABEL_34;
    }
    v20 = this;
    if ( (*((_BYTE *)this + 1248) & 0x21) != 0x21 )
    {
      LOBYTE(v29) = CAutoComplete::_IsAutoAppendEnabled(this);
      if ( !v29 )
        return 1LL;
      appended = CAutoComplete::_AppendPrevious(v31, v30);
      return !appended;
    }
LABEL_51:
    CAutoComplete::_StartCompletion(v20, 0, 1);
    return 0LL;
  }
  v32 = (HWND)*((_QWORD *)this + 159);
  if ( !v32 || (v33 = 1, !IsWindowVisible(v32)) )
    v33 = 0;
  CAutoComplete::_StopSearch((unsigned __int16 **)this);
  CAutoComplete::_HideDropDown(this);
  v34 = (HWND)*((_QWORD *)this + 141);
  if ( v34 )
    SendMessageW(v34, 0x14Fu, 0LL, 0LL);
  return v33 ^ 1u;
}
