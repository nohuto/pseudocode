/*
 * XREFs of ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180099720
 * Callers:
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18009B3D8 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x1800821B0 (-GetSearchText@CDefView@@UEAAJPEAGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::GetSearchText(CDUIViewFrame *this, unsigned __int16 *a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(CDefView *, unsigned __int16 *, unsigned int); // rdi

  v3 = *((_QWORD *)this + 24);
  if ( !v3 )
    return 2147500037LL;
  v4 = *(__int64 (__fastcall **)(CDefView *, unsigned __int16 *, unsigned int))(*(_QWORD *)v3 + 40LL);
  if ( v4 == CDefView::GetSearchText )
    return CDefView::GetSearchText(*((CDefView **)this + 24), a2, a3);
  else
    return v4(*((CDefView **)this + 24), a2, a3);
}
