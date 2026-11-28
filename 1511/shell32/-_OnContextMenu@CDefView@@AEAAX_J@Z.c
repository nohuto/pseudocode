/*
 * XREFs of ?_OnContextMenu@CDefView@@AEAAX_J@Z @ 0x1802B9FE4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x180089DA0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DoContextMenu@CDefView@@AEAAXK@Z @ 0x1802B5178 (-_DoContextMenu@CDefView@@AEAAXK@Z.c)
 */

void __fastcall CDefView::_OnContextMenu(CDefView *this, __int64 a2)
{
  bool v4; // zf
  __int64 v5; // r14
  POINT pt; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  pt.x = (__int16)a2;
  *((_DWORD *)this + 357) = 4;
  v4 = (*((_BYTE *)this + 800) & 0xC0) == 0;
  pt.y = SWORD1(a2);
  if ( v4 && (a2 == -1 || GetWindowRect(*((HWND *)this + 80), &Rect) && PtInRect(&Rect, pt)) )
  {
    v5 = *((_QWORD *)this + 152);
    if ( v5 && a2 != -1 )
    {
      *((_DWORD *)this + 200) |= 0x100u;
      (*(void (__fastcall **)(__int64, _QWORD, POINT *, __int64, char *))(*(_QWORD *)v5 + 112LL))(
        v5,
        0LL,
        &pt,
        2LL,
        (char *)this + 688);
    }
    _InterlockedIncrement((volatile signed __int32 *)this + 113);
    *((_DWORD *)this + 200) |= 0x80u;
    CDefView::_DoContextMenu(this, a2);
    *((_DWORD *)this + 200) &= 0xFFFFFE7F;
    CDefView::Release(this);
  }
  *((_DWORD *)this + 357) = 0;
}
