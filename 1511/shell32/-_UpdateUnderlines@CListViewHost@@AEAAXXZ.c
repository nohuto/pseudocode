/*
 * XREFs of ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800ED84C
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800E9CE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800ED510 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?_GetUnderlineStyles@@YAKXZ @ 0x1800DC56C (-_GetUnderlineStyles@@YAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_UpdateUnderlines(CListViewHost *this)
{
  __int64 v2; // rbx
  __int64 UnderlineStyles; // rdi

  if ( (*((_DWORD *)this + 89) & 0x2000000) == 0 )
  {
    v2 = **((_QWORD **)this + 38);
    UnderlineStyles = (unsigned int)_GetUnderlineStyles();
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v2 + 648))(
      *((_QWORD *)this + 38),
      6144LL,
      UnderlineStyles,
      0LL);
  }
}
