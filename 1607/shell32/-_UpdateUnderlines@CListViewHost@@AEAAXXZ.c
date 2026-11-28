/*
 * XREFs of ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800BF3B8
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800BB7D0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800BF11C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?_GetUnderlineStyles@@YAKXZ @ 0x18003F3D4 (-_GetUnderlineStyles@@YAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UpdateUnderlines(CListViewHost *this)
{
  __int64 v2; // rbx
  unsigned int UnderlineStyles; // eax

  if ( (*((_DWORD *)this + 89) & 0x2000000) == 0 )
  {
    v2 = **((_QWORD **)this + 38);
    UnderlineStyles = _GetUnderlineStyles();
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v2 + 648))(
      *((_QWORD *)this + 38),
      6144LL,
      UnderlineStyles,
      0LL);
  }
}
