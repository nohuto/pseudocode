/*
 * XREFs of ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x18053E7C4
 * Callers:
 *     ?OnSelect@CMenuDeskBar@@UEAAJK@Z @ 0x18053D650 (-OnSelect@CMenuDeskBar@@UEAAJK@Z.c)
 *     ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x18053DCC0 (-SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMenuDeskBar::_PopDown(CMenuDeskBar *this)
{
  __int64 v1; // rdi
  __int64 v3; // r14

  v1 = *((_QWORD *)this + 23);
  if ( v1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 72LL))(v1, 2LL);
  SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, 0, 0, 0x96u);
  (*(void (__fastcall **)(CMenuDeskBar *, _QWORD))(*(_QWORD *)this + 56LL))(this, 0LL);
  v3 = *((_QWORD *)this + 22);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, char *, _QWORD))(*(_QWORD *)v3 + 80LL))(
      *((_QWORD *)this + 22),
      (char *)this + 136,
      0LL);
  (*(void (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 4) + 24LL))((char *)this + 32, 0LL, 0LL);
  *((_DWORD *)this + 58) &= ~1u;
}
