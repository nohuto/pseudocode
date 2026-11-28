/*
 * XREFs of ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x1802E3E70
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x1802E3BF0 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x1802E3DB0 (-OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UncheckAllFilters@CFilterControl@@AEAAXXZ @ 0x1802E5C00 (-_UncheckAllFilters@CFilterControl@@AEAAXXZ.c)
 */

__int64 __fastcall CFilterControl::OnPropCtrlInvoke(CFilterControl *this, struct IFilterCondition *a2)
{
  int v2; // esi
  __int64 v5; // rax
  __int64 v6; // rdi

  v2 = 0;
  if ( a2 )
  {
    CFilterControl::_UncheckAllFilters((CFilterControl *)((char *)this - 8));
    v5 = *((_QWORD *)this + 9) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 10) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
    if ( !v5 )
    {
      v6 = *((_QWORD *)this + 7);
      *((_DWORD *)this + 35) = 1;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int))(*(_QWORD *)v6 + 88LL))(
        v6,
        0LL,
        0LL,
        0xFFFFFFFFLL,
        1);
      *((_DWORD *)this + 35) = 0;
    }
  }
  if ( *((_DWORD *)this + 38) || a2 )
    v2 = 1;
  *((_DWORD *)this + 39) = v2;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, struct IFilterCondition *))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           *((unsigned int *)this + 9),
           (char *)this + 104,
           a2);
}
