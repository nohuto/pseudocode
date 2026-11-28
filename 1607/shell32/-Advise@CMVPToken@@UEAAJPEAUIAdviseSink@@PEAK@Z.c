/*
 * XREFs of ?Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x18035B5A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18035E5F4 (-_EnsureAdviseHolder@CMVPToken@@AEAAJXZ.c)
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
