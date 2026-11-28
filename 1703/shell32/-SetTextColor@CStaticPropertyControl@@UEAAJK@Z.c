/*
 * XREFs of ?SetTextColor@CStaticPropertyControl@@UEAAJK@Z @ 0x1802B6710
 * Callers:
 *     ?SetTextColor@CStaticPropertyControl@@W7EAAJK@Z @ 0x180116320 (-SetTextColor@CStaticPropertyControl@@W7EAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SetTextColor@CPropertyControlBase@@UEAAJK@Z @ 0x18038F780 (-SetTextColor@CPropertyControlBase@@UEAAJK@Z.c)
 */

__int64 __fastcall CStaticPropertyControl::SetTextColor(CStaticPropertyControl *this, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = CPropertyControlBase::SetTextColor(this, a2);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  return result;
}
