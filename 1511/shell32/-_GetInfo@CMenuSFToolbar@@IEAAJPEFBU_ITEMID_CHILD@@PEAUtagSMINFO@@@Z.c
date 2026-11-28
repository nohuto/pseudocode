/*
 * XREFs of ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z @ 0x180556BC4
 * Callers:
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x18055802C (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_TBStyleForPidl@CMenuSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x180558750 (-_TBStyleForPidl@CMenuSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetInfo(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2, struct tagSMINFO *a3)
{
  DWORD dwMask; // eax
  int v6; // eax
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  struct _ITEMID_CHILD *v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h] BYREF

  dwMask = a3->dwMask;
  v11 = a2;
  if ( (dwMask & 1) != 0 )
    a3->dwType = 2;
  if ( (dwMask & 2) != 0 )
    a3->dwFlags = 5;
  if ( (dwMask & 4) != 0 )
  {
    a3->iIcon = -1;
    a3->dwMask = dwMask & 0xFFFFFFFB;
  }
  v6 = 0x20000000;
  v12 = 0x20000000;
  if ( a2 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _ITEMID_CHILD **, int *))(**((_QWORD **)this + 27) + 72LL))(
           *((_QWORD *)this + 27),
           1LL,
           &v11,
           &v12);
    a2 = v11;
    v8 = v7;
    v6 = v12;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 && (v6 & 0x20000000) != 0 )
  {
    if ( (*((_BYTE *)this + 424) & 0x10) == 0 || (v9 = SHIsExpandableFolder(*((_QWORD *)this + 27), a2), a2 = v11, v9) )
      a3->dwFlags |= 8u;
  }
  CMenuSFToolbar::CallCB(this, a2, 6u, 0LL, (__int64)a3);
  return (unsigned int)v8;
}
