/*
 * XREFs of ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z @ 0x18000E220
 * Callers:
 *     ?SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z @ 0x1801B6D60 (-SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z.c)
 * Callees:
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x18000E520 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
