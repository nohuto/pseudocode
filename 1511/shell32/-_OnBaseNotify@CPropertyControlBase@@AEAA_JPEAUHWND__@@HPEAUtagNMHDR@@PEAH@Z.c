/*
 * XREFs of ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x18046A09C
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18046A8F0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z @ 0x180469C64 (-_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18046A54C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

__int64 __fastcall CPropertyControlBase::_OnBaseNotify(
        CPropertyControlBase *this,
        HWND a2,
        __int64 a3,
        struct tagNMHDR *a4,
        int *a5)
{
  __int64 v5; // rsi
  HWND v8; // rax
  HWND *v9; // r15
  HWND v10; // rcx
  __m128i Points; // [rsp+40h] [rbp-58h] BYREF
  _MARGINS v13; // [rsp+50h] [rbp-48h] BYREF

  v5 = 0LL;
  *a5 = 0;
  if ( !a4 )
    return v5;
  v8 = (HWND)*((_QWORD *)this + 16);
  if ( !v8 || a4->hwndFrom != v8 )
    return v5;
  switch ( a4->code )
  {
    case 0xFFFFFDEE:
      v9 = (HWND *)((char *)this + 240);
      if ( *((_QWORD *)this + 30)
        || (*(int (__fastcall **)(char *, char *))(*((_QWORD *)this + 9) + 152LL))(
             (char *)this + 72,
             (char *)this + 240) >= 0 )
      {
        v10 = *v9;
        a4[1].hwndFrom = *v9;
        if ( lstrlenW((LPCWSTR)v10) > 1000 )
          *((_WORD *)a4[1].hwndFrom + 1000) = 0;
      }
      goto LABEL_15;
    case 0xFFFFFDF6:
      CoTaskMemFree(*((LPVOID *)this + 30));
      *((_QWORD *)this + 30) = 0LL;
      *((_DWORD *)this + 53) = 0;
      if ( !GetCursorPos((LPPOINT)&Points) || WindowFromPoint(*(POINT *)Points.m128i_i8) != *((HWND *)this + 14) )
        CPropertyControlBase::_SetDesiredState(this, 0, 2);
LABEL_15:
      *a5 = 1;
      return v5;
    case 0xFFFFFDF7:
      (*(void (__fastcall **)(CPropertyControlBase *, _QWORD, _QWORD, __m128i *))(*(_QWORD *)this + 176LL))(
        this,
        *((_QWORD *)this + 14),
        0LL,
        &Points);
      MapWindowPoints(*((HWND *)this + 14), 0LL, (LPPOINT)&Points, 2u);
      (*(void (__fastcall **)(CPropertyControlBase *, _QWORD, _QWORD, _QWORD, _MARGINS *))(*(_QWORD *)this + 184LL))(
        this,
        *((_QWORD *)this + 14),
        0LL,
        *((unsigned int *)this + 51),
        &v13);
      _IndentRect((__m128i *)&v13, &Points);
      SendMessageW(*((HWND *)this + 16), 0x41Fu, 1uLL, (LPARAM)&Points);
      SetWindowPos(*((HWND *)this + 16), 0LL, Points.m128i_i32[0], Points.m128i_i32[1], 0, 0, 0x11u);
      LODWORD(a4[1].hwndFrom) |= 0x10u;
      v5 = 1LL;
      *((_DWORD *)this + 53) = 1;
      *a5 = 1;
      break;
  }
  return v5;
}
