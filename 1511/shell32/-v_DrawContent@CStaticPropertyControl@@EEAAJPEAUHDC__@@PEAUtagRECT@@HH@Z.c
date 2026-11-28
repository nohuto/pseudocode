/*
 * XREFs of ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1803B3280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18046AD90 (-v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 */

int __fastcall CStaticPropertyControl::v_DrawContent(
        CStaticPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        int a4,
        int a5)
{
  __int64 v5; // rdi

  v5 = *((_QWORD *)this + 42);
  if ( !v5 || a5 || a4 == 16 )
    return CPropertyControlBase::v_DrawContent(this, a2, a3, a4, a5);
  else
    return (*(__int64 (__fastcall **)(_QWORD, HDC, struct tagRECT *, _QWORD))(*(_QWORD *)v5 + 136LL))(
             *((_QWORD *)this + 42),
             a2,
             a3,
             0LL);
}
