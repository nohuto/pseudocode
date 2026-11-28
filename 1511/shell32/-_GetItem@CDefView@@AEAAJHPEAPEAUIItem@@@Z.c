/*
 * XREFs of ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x1802B6CF4
 * Callers:
 *     ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802102D0 (-GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SelectItem@CDefView@@UEAAJHK@Z @ 0x1802AF5E0 (-SelectItem@CDefView@@UEAAJHK@Z.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x1802B5E88 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::_GetItem(CDefView *this, unsigned int a2, struct IItem **a3)
{
  __int64 v3; // rsi

  v3 = *((_QWORD *)this + 152);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IItem **))(*(_QWORD *)v3 + 264LL))(
             *((_QWORD *)this + 152),
             a2,
             a3);
  *a3 = 0LL;
  return 2147500037LL;
}
