/*
 * XREFs of ?Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x180398870
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18039AFE8 (-_EnsureAdviseHolder@CMVPToken@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPToken::Advise(CMVPToken *this, struct IAdviseSink *a2, unsigned int *a3)
{
  __int64 result; // rax

  result = CMVPToken::_EnsureAdviseHolder(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IAdviseSink *, unsigned int *))(**((_QWORD **)this + 8) + 24LL))(
             *((_QWORD *)this + 8),
             a2,
             a3);
  return result;
}
