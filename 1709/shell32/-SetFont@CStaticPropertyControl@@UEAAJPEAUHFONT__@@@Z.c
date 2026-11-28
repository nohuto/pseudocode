/*
 * XREFs of ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z @ 0x1802B4360
 * Callers:
 *     ?SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z @ 0x180116A10 (-SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x1803915A0 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 */

int __fastcall CStaticPropertyControl::SetFont(CStaticPropertyControl *this, HFONT a2)
{
  int result; // eax
  __int64 v5; // rcx

  result = CPropertyControlBase::SetFont(this, a2);
  if ( result >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, HFONT))(*(_QWORD *)v5 + 48LL))(v5, a2);
  }
  return result;
}
