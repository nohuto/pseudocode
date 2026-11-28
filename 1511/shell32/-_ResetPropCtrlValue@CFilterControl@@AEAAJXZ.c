/*
 * XREFs of ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x1802E5A5C
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x1802E3BF0 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x1802E5190 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x1802E5480 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
