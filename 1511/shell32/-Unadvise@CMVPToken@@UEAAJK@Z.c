/*
 * XREFs of ?Unadvise@CMVPToken@@UEAAJK@Z @ 0x18039A550
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18039AFE8 (-_EnsureAdviseHolder@CMVPToken@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPToken::Unadvise(CMVPToken *this, unsigned int a2)
{
  __int64 result; // rax

  result = CMVPToken::_EnsureAdviseHolder(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8), a2);
  return result;
}
