/*
 * XREFs of ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x180087D8C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x180084C50 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDefView::OnDPIChanged(CDefView *this)
{
  __int64 v2; // rdi

  CDefView::SetTheme((CDefView *)((char *)this + 232), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 163) + 232LL))(
    *((_QWORD *)this + 163),
    L"Explorer");
  v2 = *((_QWORD *)this + 163);
  *((_DWORD *)this + 200) |= 0x4000000u;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 296LL))(v2);
  *((_DWORD *)this + 200) &= ~0x4000000u;
}
