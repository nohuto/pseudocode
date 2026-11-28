/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F41F0
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F335C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F2188 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800F2240 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1800F3C60 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F3DE0 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800F41B8 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800F43F8 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1800F4F14 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x180334560 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180334C90 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x180334DB4 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1803352F0 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x1803356E0 (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_OnKeyDown(CAutoComplete *this, WPARAM a2)
{
  __int64 v2; // rax
  HWND v6; // rcx
  unsigned int v7; // ebx
  HWND v8; // rcx
  HWND v9; // rcx
  int v10; // eax
  HWND v11; // rcx
  int v12; // r14d
  WPARAM v13; // r8
  UINT v14; // edx
  HWND v15; // rcx
  LPARAM v16; // r9
  int v17; // eax
  HWND v18; // rcx
  WPARAM v19; // r8
  CAutoComplete *v20; // rcx
  int v21; // eax
  CAutoComplete *v22; // rcx
  int appended; // eax
  HWND v24; // rcx
  int v25; // eax
  const unsigned __int16 *v26; // rdx
  int v27; // eax
  HWND v28; // rcx
  WPARAM v29; // rbx
  int v30; // eax
  int v31; // edx
  CAutoComplete *v32; // rcx
  HWND v33; // rcx
  unsigned int v34; // ebx
  HWND v35; // rcx
  SHORT KeyState; // ax
  const unsigned __int16 *v37; // rax
  HWND v38; // rcx
  HWND v39; // rcx
  const WCHAR *v40; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v43; // [rsp+4Ch] [rbp-B4h]
  int v44; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v45[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *((_QWORD *)this + 8);
  if ( v2 && *(_DWORD *)(v2 + 24) || a2 > 0x28 )
    return 1LL;
  if ( (_DWORD)a2 == 8 )
  {
    if ( GetKeyState(17) < 0 )
    {
      v39 = (HWND)*((_QWORD *)this + 140);
      wParam[0] = 0xFFFFFFFF00000000uLL;
      SendMessageW(v39, 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
      if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
        return 0LL;
      CAutoComplete::_GetEditText(this);
      v40 = (const WCHAR *)*((_QWORD *)this + 143);
      if ( v40 )
      {
        v27 = CAutoComplete::EditWordBreakProcW(v40, wParam[0], LODWORD(wParam[0]) + 1, 0);
        v28 = (HWND)*((_QWORD *)this + 140);
        LODWORD(wParam[0]) = v27;
        SendMessageW(v28, 0xB1u, v27, SHIDWORD(wParam[0]));
        v16 = (LPARAM)&pszStart;
        v13 = 0LL;
        v14 = 194;
LABEL_48:
        v15 = (HWND)*((_QWORD *)this + 140);
        goto LABEL_31;
      }
    }
    return 1LL;
  }
  if ( (_DWORD)a2 == 13 )
  {
    if ( GetKeyState(17) < 0 )
    {
      CAutoComplete::_GetEditText(this);
      KeyState = GetKeyState(16);
      v37 = CAutoComplete::_QuickEnter(this, KeyState < 0);
      CAutoComplete::_SetEditText(this, v37);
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
        v38 = (HWND)*((_QWORD *)this + 159);
        if ( v38 )
        {
          if ( IsWindowVisible(v38) )
          {
            CAutoComplete::_GetItem(this, v7, v45, 2084, 0);
            SendMessageW(*((HWND *)this + 140), *((_DWORD *)this + 336), 0LL, (LPARAM)v45);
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
            v44 = 15;
            v43 = 3;
            SendMessageW(v11, 0x102Bu, 0LL, (LPARAM)&lParam);
            v13 = 0LL;
LABEL_29:
            v14 = 4115;
LABEL_30:
            v15 = (HWND)*((_QWORD *)this + 160);
            v16 = 0LL;
LABEL_31:
            SendMessageW(v15, v14, v13, v16);
            return 0LL;
          }
          v17 = SendMessageW(v11, 0x1004u, 0LL, 0LL);
          v18 = (HWND)*((_QWORD *)this + 160);
          if ( v12 == v17 - 1 )
          {
            v19 = v12;
LABEL_45:
            v43 = 0;
            v44 = 15;
            SendMessageW(v18, 0x102Bu, v19, (LPARAM)&lParam);
            v26 = (const unsigned __int16 *)*((_QWORD *)this + 143);
            if ( v26 )
              CAutoComplete::_SetEditText(this, v26);
            v14 = 177;
            v16 = 2084LL;
            v13 = 2084LL;
            goto LABEL_48;
          }
          goto LABEL_35;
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
      v18 = (HWND)*((_QWORD *)this + 160);
      if ( !v25 )
      {
        v19 = 0LL;
        goto LABEL_45;
      }
      if ( v25 == -1 )
      {
        v44 = 15;
        v43 = 3;
        v29 = (int)(SendMessageW(v18, 0x1004u, 0LL, 0LL) - 1);
        SendMessageW(*((HWND *)this + 160), 0x102Bu, v29, (LPARAM)&lParam);
        v13 = v29;
        goto LABEL_29;
      }
LABEL_35:
      SendMessageW(v18, 0x100u, a2, 0LL);
      v13 = a2;
      v14 = 257;
      goto LABEL_30;
    }
    v20 = this;
    if ( (*((_BYTE *)this + 1248) & 0x21) != 0x21 )
    {
      LOBYTE(v30) = CAutoComplete::_IsAutoAppendEnabled(this);
      if ( !v30 )
        return 1LL;
      appended = CAutoComplete::_AppendPrevious(v32, v31);
      return !appended;
    }
LABEL_51:
    CAutoComplete::_StartCompletion(v20, 0, 1);
    return 0LL;
  }
  v33 = (HWND)*((_QWORD *)this + 159);
  if ( !v33 || (v34 = 0, !IsWindowVisible(v33)) )
    v34 = 1;
  CAutoComplete::_StopSearch((unsigned __int16 **)this);
  CAutoComplete::_HideDropDown(this);
  v35 = (HWND)*((_QWORD *)this + 141);
  if ( v35 )
    SendMessageW(v35, 0x14Fu, 0LL, 0LL);
  return v34;
}
