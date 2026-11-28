/*
 * XREFs of ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180394150
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180393C98 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x180393FC0 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x18039489C (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z @ 0x180394A18 (-_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x180394A5C (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

LRESULT __fastcall CRatingsControl::_OnKeyDown(
        CRatingsControl *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rbp
  __int64 v7; // rdi
  __int64 v8; // rdi
  unsigned int v9; // r10d
  unsigned int *v10; // rax
  int v11; // ecx
  unsigned int *v12; // r9
  int v13; // edx
  int v14; // edx
  unsigned int v15; // eax
  SHORT KeyState; // ax
  unsigned int v17; // edx
  unsigned int v18; // r10d
  unsigned int *v19; // rax
  unsigned int *v20; // r9
  unsigned int v21; // edx
  int v22; // edx
  int v24; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( wParam > 0x75 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( (unsigned int)wParam > 0x25 )
  {
    if ( (_DWORD)wParam != 39 )
    {
      if ( (unsigned int)wParam <= 0x2F )
        return DefWindowProcW(hWnd, Msg, wParam, lParam);
      if ( (unsigned int)wParam <= 0x35 )
      {
        v17 = wParam - 48;
      }
      else
      {
        if ( (unsigned int)wParam <= 0x5F )
          return DefWindowProcW(hWnd, Msg, wParam, lParam);
        if ( (unsigned int)wParam > 0x65 )
        {
          if ( (_DWORD)wParam != 117 )
            return DefWindowProcW(hWnd, Msg, wParam, lParam);
          goto LABEL_33;
        }
        v17 = wParam - 96;
      }
      CRatingsControl::_KeyDownSetStars(this, v17);
      return v5;
    }
    CRatingsControl::_SetDesiredState(this, 4, 4);
    v18 = *((_DWORD *)this + 62);
    v19 = (unsigned int *)&unk_18068C0F4;
    v11 = 5;
    v20 = (unsigned int *)&unk_18068C0F4;
    v21 = 5;
    do
    {
      if ( v18 >= *v20 )
        break;
      --v21;
      --v20;
    }
    while ( v21 );
    if ( v21 >= 5 || (*((_BYTE *)this + 232) & 2) != 0 )
      return v5;
    v22 = 5;
    do
    {
      if ( v18 >= *v19 )
        break;
      --v22;
      --v19;
    }
    while ( v22 );
    v15 = v22 + 1;
LABEL_24:
    if ( v15 <= 5 )
      v11 = v15;
    v24 = dword_18068C0B0[v11];
    CRatingsControl::_SetStars(this, (const struct RatingValue *)&v24);
    CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v24);
    return v5;
  }
  switch ( (_DWORD)wParam )
  {
    case 0x25:
      CRatingsControl::_SetDesiredState(this, 4, 4);
      v9 = *((_DWORD *)this + 62);
      v10 = (unsigned int *)&unk_18068C0F4;
      v11 = 5;
      v12 = (unsigned int *)&unk_18068C0F4;
      v13 = 5;
      do
      {
        if ( v9 >= *v12 )
          break;
        --v13;
        --v12;
      }
      while ( v13 );
      if ( !v13 || (*((_BYTE *)this + 232) & 2) != 0 )
        return v5;
      v14 = 5;
      do
      {
        if ( v9 >= *v10 )
          break;
        --v14;
        --v10;
      }
      while ( v14 );
      v15 = v14 - 1;
      goto LABEL_24;
    case 9:
LABEL_33:
      if ( *((_QWORD *)this + 11) )
      {
        KeyState = GetKeyState(16);
        (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 11) + 48LL))(*((_QWORD *)this + 11), KeyState >= 0);
      }
      return v5;
    case 0xD:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      *((_DWORD *)this + 63) = *((_DWORD *)this + 62);
      v8 = *((_QWORD *)this + 11);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
      break;
    case 0x1B:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      if ( (*((_BYTE *)this + 232) & 2) == 0 )
      {
        CRatingsControl::_SetStars(this, (CRatingsControl *)((char *)this + 252));
        CRatingsControl::_SetVisibleStars(this, (CRatingsControl *)((char *)this + 252));
        *((_DWORD *)this + 65) = 0;
      }
      v7 = *((_QWORD *)this + 11);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      break;
    case 0x20:
      CRatingsControl::_SetDesiredState(this, 4, 4);
      return v5;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  return v5;
}
