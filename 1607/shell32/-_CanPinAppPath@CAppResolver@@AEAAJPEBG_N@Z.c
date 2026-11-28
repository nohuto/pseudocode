/*
 * XREFs of ?_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z @ 0x180568E08
 * Callers:
 *     ?CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z @ 0x1805675B0 (-CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180568CB4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolver::_CanPinAppPath(CAppResolver *this, const unsigned __int16 *a2)
{
  return (*(unsigned int (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)(*((_QWORD *)this + 11) + 24LL)
                                                                          + 24LL))(
           *(_QWORD *)(*((_QWORD *)this + 11) + 24LL),
           a2) != 1
       ? 0x80040F07
       : 0;
}
