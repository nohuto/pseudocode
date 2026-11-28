/*
 * XREFs of ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x1802E3DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x1802E3E70 (-OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x1802E45A0 (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 */

__int64 __fastcall CFilterControl::OnItemInvoke(CFilterControl *a1, int a2, __int64 a3)
{
  struct IFilterCondition *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
      CFilterControl::_CheckAndApplyFilter((CFilterControl *)((char *)a1 - 8), *(_DWORD *)(a3 + 40));
  }
  else if ( (*(int (__fastcall **)(_QWORD *, GUID *, struct IFilterCondition **))(**((_QWORD **)a1 + 11) + 128LL))(
              *((_QWORD **)a1 + 11),
              &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
              &v5) >= 0 )
  {
    CFilterControl::OnPropCtrlInvoke(a1, v5);
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
