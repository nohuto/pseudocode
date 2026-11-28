/*
 * XREFs of ?_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z @ 0x180594F44
 * Callers:
 *     ?CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z @ 0x180593690 (-CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180594DD4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAppResolver::_CanPinAppPath(CAppResolver *this, const unsigned __int16 *a2, __int64 a3)
{
  return (*(unsigned int (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**(_QWORD **)(*((_QWORD *)this + 13)
                                                                                                 + 24LL)
                                                                                   + 24LL))(
           *(_QWORD *)(*((_QWORD *)this + 13) + 24LL),
           a2,
           a3) != 1
       ? 0x80040F07
       : 0;
}
