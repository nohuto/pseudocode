/*
 * XREFs of ?Search@CDUIViewFrame@@UEAAJPEBGK@Z @ 0x1802D8B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::Search(CDUIViewFrame *this, const unsigned __int16 *a2, unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 24);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v3 + 24LL))(
             *((_QWORD *)this + 24),
             a2,
             a3);
  else
    return 2147500037LL;
}
