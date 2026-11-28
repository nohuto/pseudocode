/*
 * XREFs of ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800F3858
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F3268 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F3488 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180047AB0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1800F383C (-_RemoveCompletion@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F46A0 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_GetEditText(CAutoComplete *this)
{
  OLECHAR *v2; // rcx
  UINT WindowTextLengthW; // esi
  UINT v4; // r14d
  bool v5; // bp
  UINT v6; // eax
  LPWSTR *v7; // rdi
  OLECHAR *v8; // rcx
  char *v9; // r8
  WPARAM wParam; // [rsp+20h] [rbp-28h] BYREF

  CAutoComplete::_RemoveCompletion((HWND *)this);
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 140));
  v4 = WindowTextLengthW;
  v5 = 0;
  wParam = 0LL;
  if ( *((_QWORD *)this + 171) )
  {
    SendMessageW(*((HWND *)this + 140), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam + 4);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
      v5 = HIDWORD(wParam) == WindowTextLengthW;
    v2 = (OLECHAR *)*((_QWORD *)this + 172);
    if ( v2 )
      v6 = SysStringLen(v2);
    else
      v6 = 0;
    v4 = v6 + WindowTextLengthW;
  }
  v7 = (LPWSTR *)((char *)this + 1144);
  if ( !*((_QWORD *)this + 143) )
    goto LABEL_16;
  if ( *((_DWORD *)this + 288) <= v4 + 1 )
  {
    SetStr((unsigned __int16 **)this + 143, 0LL);
    *((_DWORD *)this + 288) = 0;
  }
  if ( !*v7 )
  {
LABEL_16:
    *((_DWORD *)this + 288) = v4 + 1042;
    _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v2, 64, v4 + 1042, (_QWORD *)this + 143);
  }
  if ( *v7 )
  {
    if ( !GetWindowTextW(*((HWND *)this + 140), *v7, WindowTextLengthW + 1) )
      **v7 = 0;
    v8 = (OLECHAR *)*((_QWORD *)this + 172);
    if ( v8 && SysStringLen(v8) )
    {
      if ( v5 )
      {
        (*v7)[(int)wParam] = 0;
        WindowTextLengthW = wParam;
      }
      v9 = (char *)*((_QWORD *)this + 172);
      if ( *(_WORD *)v9 == 32 && (!WindowTextLengthW || (*v7)[WindowTextLengthW - 1] == 32) )
        v9 += 2;
      StringCchCatW(*v7, *((unsigned int *)this + 288), v9);
    }
  }
  else
  {
    *((_DWORD *)this + 288) = 0;
  }
}
