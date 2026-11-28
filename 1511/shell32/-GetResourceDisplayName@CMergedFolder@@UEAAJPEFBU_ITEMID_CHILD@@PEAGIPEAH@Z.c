/*
 * XREFs of ?GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1802F2110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802F6908 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::GetResourceDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5)
{
  int v7; // esi
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  struct CMergedFldrNamespace *v10; // [rsp+48h] [rbp-50h] BYREF

  v7 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 64),
         a2,
         0x100u,
         0x100u,
         0LL,
         (struct _ITEMID_CHILD **)&pv,
         &v10,
         0);
  if ( v7 >= 0 )
  {
    v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct CMergedFldrNamespace **))v10)(
           *(_QWORD *)v10,
           &GUID_201daccd_a5eb_46bf_8400_b376a77e0b7b,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct CMergedFldrNamespace *, LPVOID, unsigned __int16 *, _QWORD, __int64))(*(_QWORD *)v10 + 24LL))(
             v10,
             pv,
             a3,
             a4,
             a5);
      (*(void (__fastcall **)(struct CMergedFldrNamespace *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
