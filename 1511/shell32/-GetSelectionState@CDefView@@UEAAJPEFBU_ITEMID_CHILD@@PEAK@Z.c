/*
 * XREFs of ?GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802AB770
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1802B5844 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CDefView::GetSelectionState(CDefView *this, const struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  int Item; // ebx
  __int64 v6; // rsi
  bool v7; // al
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0;
  Item = CDefView::_FindItem((CDefView *)((char *)this - 8), a2, (struct tagLCITEM *)v10);
  if ( Item >= 0 )
  {
    v6 = *((_QWORD *)this + 151);
    v7 = 0;
    SecuritySet = 0;
    if ( v6 )
    {
      Item = (*(__int64 (__fastcall **)(__int64, __int64 *, BOOL *))(*(_QWORD *)v6 + 176LL))(v6, v10, &SecuritySet);
      v7 = SecuritySet;
    }
    else
    {
      Item = -2147467259;
    }
    if ( Item >= 0 )
    {
      if ( (v7 & 2) != 0 )
        *a3 |= 0x10u;
      if ( v7 )
        *a3 |= 1u;
      if ( (v7 & 8) != 0 )
        *a3 |= 0x100u;
      if ( (v7 & 0x10) != 0 )
        *a3 |= 0x200u;
    }
    SafeRelease<IShellFolder3>(v10);
  }
  return (unsigned int)Item;
}
