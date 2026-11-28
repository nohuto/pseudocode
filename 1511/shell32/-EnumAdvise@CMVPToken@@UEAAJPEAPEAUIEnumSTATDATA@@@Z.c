/*
 * XREFs of ?EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x180398DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18039AFE8 (-_EnsureAdviseHolder@CMVPToken@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPToken::EnumAdvise(CMVPToken *this, struct IEnumSTATDATA **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CMVPToken::_EnsureAdviseHolder(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IEnumSTATDATA **))(**((_QWORD **)this + 8) + 40LL))(
             *((_QWORD *)this + 8),
             a2);
  return result;
}
