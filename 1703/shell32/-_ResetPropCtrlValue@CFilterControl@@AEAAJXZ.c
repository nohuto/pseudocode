/*
 * XREFs of ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x1801D77C4
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x18018BDE0 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18018BF1C (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x1801D7288 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_ResetPropCtrlValue(CFilterControl *this)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 88LL))(
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 13));
  if ( (int)result >= 0 )
    *((_DWORD *)this + 40) = 1;
  return result;
}
