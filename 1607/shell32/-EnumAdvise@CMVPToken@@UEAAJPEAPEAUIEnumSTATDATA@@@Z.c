/*
 * XREFs of ?EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x18035BEA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18035E5F4 (-_EnsureAdviseHolder@CMVPToken@@AEAAJXZ.c)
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
