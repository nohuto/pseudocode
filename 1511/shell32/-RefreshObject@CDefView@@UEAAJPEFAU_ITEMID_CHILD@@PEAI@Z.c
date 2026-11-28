/*
 * XREFs of ?RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z @ 0x1802AECA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1802B58E0 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CDefView::RefreshObject(CDefView *this, struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  int ItemAndIndex; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h]

  ItemAndIndex = CDefView::_FindItemAndIndex((CDefView *)((char *)this - 24), a2, (struct tagLCITEM *)&v8);
  if ( ItemAndIndex < 0 )
  {
    *a3 = -1;
  }
  else
  {
    v6 = *((_QWORD *)this + 149);
    if ( v6 )
      ItemAndIndex = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 200LL))(v6, &v8);
    else
      ItemAndIndex = -2147467259;
    if ( ItemAndIndex >= 0 )
      *a3 = v9;
    SafeRelease<IShellFolder3>(&v8);
  }
  return (unsigned int)ItemAndIndex;
}
